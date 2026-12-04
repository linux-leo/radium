#pragma once

#include <functional>

class QMenu;
class QWidget;

extern int g_is_calling_from_menu;

QMenu *GFX_create_qmenu(const vector_t &v,
                        func_t *callback2);

void GFX_clear_menu_cache(void);

void GFX_set_pending_popup_position(int x, int y, bool is_hamburger);
// Makes the next popup menu open upwards from (x, y): the menu's bottom-left corner is
// placed at (x, y) and the menu grows towards the top of the screen. The position is
// re-asserted after Qt has placed the menu, so Qt's own flip logic can't move it down.
void GFX_set_pending_popup_position_above(int x, int y);
// Makes the next popup menu avoid taking keyboard focus (and thus not grey out the
// editor) while it is open. The flag is consumed by the next popup menu, whether or
// not the menu is opened. Used for small menus whose entries act on the editor.
void GFX_set_next_popup_menu_does_not_take_keyboard_focus(bool doit);
// Set the position of the next popup menu to just below the track header name widget
// ("(click me)") of the given track. tracknum -1 means the current track.
void GFX_set_track_header_popup_position(int tracknum);
void GFX_set_hamburger_button(QWidget *button);
void GFX_register_hamburger_button(QWidget *button);
bool GFX_ActiveWindowHasHamburgerButton(void);
void GFX_open_hamburger_popup_menu(QWidget *button);
bool GFX_HamburgerPopupIsOpen(void);
void GFX_CloseHamburgerPopup(void);
bool GFX_InstrumentPopupIsOpen(void);
void GFX_CloseInstrumentPopup(void);

bool GFX_MenuActive();
QMenu *GFX_GetActiveMenu(void);
void GFX_MakeMakeMainMenuActive(void);
void GFX_stop_making_main_menu_active(void);

void GFX_call_when_menus_are_closed(std::function<void(void)> callback);

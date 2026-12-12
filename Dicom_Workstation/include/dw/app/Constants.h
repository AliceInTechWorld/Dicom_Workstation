#ifndef CONSTANTS_H
#define CONSTANTS_H

namespace dw::app {
    struct Constants {

        // ---------- Application ----------
        static constexpr const char* DW_APP_NAME    = "My DICOM Viewer Workstation";
        static constexpr const char* DW_APP_VERSION = "0.1.0";

        // ---------- StudyBrowserView ----------
        static constexpr const char* DW_STUDYBROWSER_NAME    = "StudyBrowserView";
        static constexpr int DW_STUDYBROWSER_WIDTH  = 250;
        static constexpr int DW_STUDYBROWSER_HEIGHT = 400;

        // ---------- ThumbNailView ----------
        static constexpr const char* DW_THUMBVIEW_NAME    = "ThumbNailView";
        static constexpr int DW_THUMBVIEW_WIDTH  = 250;
        static constexpr int DW_THUMBVIEW_HEIGHT = 400;

        // ---------- ImageView ----------
        static constexpr int DW_IMAGEVIEW_WIDTH = 350;
        static constexpr int DW_IMAGEVIEW_HEIGHT = 350;

        // ---------- ImageInfoView ----------
        static constexpr const char* DW_IMAGEINFO_VIEW_NAME = "ImageInfoView";
        static constexpr int DW_IMAGEINFO_WIDTH  = 350;
        static constexpr int DW_IMAGEINFO_HEIGHT = 400;

        // ---------- Fonts ----------
        static constexpr int DW_DEFAULT_FONTPOINTSIZE = 11;

        // ---------- Colours (#RRGGBB) ----------
        static constexpr const char* DW_DEFAULT_BACKGROUND_COLOR = "#05111F";
        static constexpr const char* DW_DEFAULT_TEXT_COLOR       = "#FFFFFF";
        static constexpr const char* DW_DEFAULT_PANEL_COLOR      = "#13233A";
        static constexpr const char* DW_DEFAULT_ACCENT_COLOR     = "#1F6FE0";
        static constexpr const char* DW_IMAGE_BACKGROUND_COLOR   = "#000000";

        // ---------- Panels (docks) ----------
        static constexpr const char* DW_PANEL_COLOR        = "#0B1A2E";   // panel / tree background
        static constexpr const char* DW_PANEL_TITLE_COLOR  = "#0c1b30";   // dock title bar
        static constexpr const char* DW_PANEL_BORDER_COLOR = "#2A3F5C";   // thin border around panels
        static constexpr const char* DW_ACCENT_COLOR       = "#1F6FE0";   // selected row (if not already defined)
        static constexpr const char* DW_DOCK_TITLE_PADDING = "8px";


        // ---------- Toolbar ----------
        static constexpr int DW_TOOLBAR_ICON_SIZE = 32;

        // ---------- Menu ----------
        static constexpr const char* DW_MENUBAR_ITEM_PADDING = "14px 14px";   // top/bottom, left/right

        // Only a container for constants: nobody should create a Constants object.
        Constants() = delete;
    };
} // End of namespace

#endif // CONSTANTS_H


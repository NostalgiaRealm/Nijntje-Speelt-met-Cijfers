
/* ==== FUN_0042a05c @ 0042a05c ==== 
 * signature: undefined __register FUN_0042a05c(void)
 * body: 0042a05c-0042a40e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a05c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x42a070;
  FUN_00429e54(DAT_00484a44);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  DAT_00484a40 = DAT_00484a40 + 1;
  if (DAT_00484a3c == (HMODULE)0x0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    DAT_00484a3c = LoadLibraryA("uxtheme.dll");
    if (DAT_00484a3c != (HMODULE)0x0) {
      DAT_0048497c = GetProcAddress(DAT_00484a3c,"OpenThemeData");
      DAT_00484980 = GetProcAddress(DAT_00484a3c,"CloseThemeData");
      DAT_00484984 = GetProcAddress(DAT_00484a3c,"DrawThemeBackground");
      _DAT_00484988 = GetProcAddress(DAT_00484a3c,"DrawThemeText");
      _DAT_0048498c = GetProcAddress(DAT_00484a3c,"GetThemeBackgroundContentRect");
      _DAT_00484990 = GetProcAddress(DAT_00484a3c,"GetThemeBackgroundContentRect");
      _DAT_00484994 = GetProcAddress(DAT_00484a3c,"GetThemePartSize");
      _DAT_00484998 = GetProcAddress(DAT_00484a3c,"GetThemeTextExtent");
      _DAT_0048499c = GetProcAddress(DAT_00484a3c,"GetThemeTextMetrics");
      _DAT_004849a0 = GetProcAddress(DAT_00484a3c,"GetThemeBackgroundRegion");
      _DAT_004849a4 = GetProcAddress(DAT_00484a3c,"HitTestThemeBackground");
      DAT_004849a8 = GetProcAddress(DAT_00484a3c,"DrawThemeEdge");
      _DAT_004849ac = GetProcAddress(DAT_00484a3c,"DrawThemeIcon");
      _DAT_004849b0 = GetProcAddress(DAT_00484a3c,"IsThemePartDefined");
      DAT_004849b4 = GetProcAddress(DAT_00484a3c,"IsThemeBackgroundPartiallyTransparent");
      _DAT_004849b8 = GetProcAddress(DAT_00484a3c,"GetThemeColor");
      _DAT_004849bc = GetProcAddress(DAT_00484a3c,"GetThemeMetric");
      _DAT_004849c0 = GetProcAddress(DAT_00484a3c,"GetThemeString");
      _DAT_004849c4 = GetProcAddress(DAT_00484a3c,"GetThemeBool");
      _DAT_004849c8 = GetProcAddress(DAT_00484a3c,"GetThemeInt");
      _DAT_004849cc = GetProcAddress(DAT_00484a3c,"GetThemeEnumValue");
      _DAT_004849d0 = GetProcAddress(DAT_00484a3c,"GetThemePosition");
      _DAT_004849d4 = GetProcAddress(DAT_00484a3c,"GetThemeFont");
      _DAT_004849d8 = GetProcAddress(DAT_00484a3c,"GetThemeRect");
      _DAT_004849dc = GetProcAddress(DAT_00484a3c,"GetThemeMargins");
      _DAT_004849e0 = GetProcAddress(DAT_00484a3c,"GetThemeIntList");
      _DAT_004849e4 = GetProcAddress(DAT_00484a3c,"GetThemePropertyOrigin");
      _DAT_004849e8 = GetProcAddress(DAT_00484a3c,"SetWindowTheme");
      _DAT_004849ec = GetProcAddress(DAT_00484a3c,"GetThemeFilename");
      _DAT_004849f0 = GetProcAddress(DAT_00484a3c,"GetThemeSysColor");
      _DAT_004849f4 = GetProcAddress(DAT_00484a3c,"GetThemeSysColorBrush");
      _DAT_004849f8 = GetProcAddress(DAT_00484a3c,"GetThemeSysBool");
      _DAT_004849fc = GetProcAddress(DAT_00484a3c,"GetThemeSysSize");
      _DAT_00484a00 = GetProcAddress(DAT_00484a3c,"GetThemeSysFont");
      _DAT_00484a04 = GetProcAddress(DAT_00484a3c,"GetThemeSysString");
      _DAT_00484a08 = GetProcAddress(DAT_00484a3c,"GetThemeSysInt");
      DAT_00484a0c = GetProcAddress(DAT_00484a3c,"IsThemeActive");
      DAT_00484a10 = GetProcAddress(DAT_00484a3c,"IsAppThemed");
      _DAT_00484a14 = GetProcAddress(DAT_00484a3c,"GetWindowTheme");
      _DAT_00484a18 = GetProcAddress(DAT_00484a3c,"EnableThemeDialogTexture");
      _DAT_00484a1c = GetProcAddress(DAT_00484a3c,"IsThemeDialogTextureEnabled");
      _DAT_00484a20 = GetProcAddress(DAT_00484a3c,"GetThemeAppProperties");
      _DAT_00484a24 = GetProcAddress(DAT_00484a3c,"SetThemeAppProperties");
      _DAT_00484a28 = GetProcAddress(DAT_00484a3c,"GetCurrentThemeName");
      _DAT_00484a2c = GetProcAddress(DAT_00484a3c,"GetThemeDocumentationProperty");
      DAT_00484a30 = GetProcAddress(DAT_00484a3c,"DrawThemeParentBackground");
      _DAT_00484a34 = GetProcAddress(DAT_00484a3c,"EnableTheming");
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0042a416;
  pcStack_14 = (code *)0x42a40e;
  FUN_00429e5c(DAT_00484a44);
  return;
}



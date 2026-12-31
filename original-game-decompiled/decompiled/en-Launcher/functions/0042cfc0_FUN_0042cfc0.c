
/* ==== FUN_0042cfc0 @ 0042cfc0 ==== 
 * signature: undefined __register FUN_0042cfc0(void)
 * body: 0042cfc0-0042cff0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cfc0(void)

{
  UINT UVar1;
  bool bVar2;
  
  bVar2 = _DAT_00484ab0 == 0;
  _DAT_00484ab0 = _DAT_00484ab0 + -1;
  if (bVar2) {
    UVar1 = RegisterClipboardFormatA("Delphi Picture");
    _DAT_00484aac = (undefined2)UVar1;
    UVar1 = RegisterClipboardFormatA("Delphi Component");
    _DAT_00484aae = (undefined2)UVar1;
    DAT_00484ab4 = 0;
  }
  return;
}



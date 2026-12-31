
/* ==== FUN_0042cfbe @ 0042cfbe ==== 
 * signature: undefined4 __register FUN_0042cfbe(undefined4 param_1)
 * body: 0042cfbe-0042cfbf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042cfbe(undefined4 param_1)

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
    param_1 = 0;
    DAT_00484ab4 = 0;
  }
  return param_1;
}



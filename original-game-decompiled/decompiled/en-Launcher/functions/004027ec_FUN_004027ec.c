
/* ==== FUN_004027ec @ 004027ec ==== 
 * signature: undefined __register FUN_004027ec(uint param_1, undefined4 param_2)
 * body: 004027ec-00402835
 */

void FUN_004027ec(uint param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0xffffff7f;
  if (DAT_00484008 != (code *)0x0) {
    (*DAT_00484008)(uVar2,param_2);
  }
  if ((byte)uVar2 == 0) {
    pvVar1 = FUN_00406348();
    uVar2 = *(uint *)((int)pvVar1 + 4);
  }
  else if ((byte)uVar2 < 0x19) {
    uVar2 = (uint)(byte)(&DAT_00482048)[param_1 & 0x7f];
  }
  FUN_004027e0(uVar2 & 0xff,param_2);
  return;
}



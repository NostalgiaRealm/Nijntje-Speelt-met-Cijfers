
/* ==== FUN_0042ca5c @ 0042ca5c ==== 
 * signature: undefined __register FUN_0042ca5c(int * param_1, char param_2)
 * body: 0042ca5c-0042ca93
 */

void FUN_0042ca5c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  *(undefined1 *)(piVar1 + 0x10) = 0;
  FUN_0042cb08((int)piVar1);
  FUN_0041e774((HWND)piVar1[0xd]);
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



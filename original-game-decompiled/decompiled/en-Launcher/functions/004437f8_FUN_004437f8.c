
/* ==== FUN_004437f8 @ 004437f8 ==== 
 * signature: undefined __register FUN_004437f8(int * param_1, char param_2)
 * body: 004437f8-00443861
 */

void FUN_004437f8(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  while (0 < (int)((undefined4 *)piVar1[0x13])[2]) {
    iVar2 = FUN_00417af8((undefined4 *)piVar1[0x13]);
    FUN_004443e8((int)piVar1,iVar2);
  }
  FUN_00403478((int *)piVar1[0x14]);
  FUN_00443abc(piVar1);
  FUN_00403478((int *)piVar1[0x13]);
  piVar1[0x13] = 0;
  if ((int *)piVar1[0x15] != (int *)0x0) {
    FUN_00403478((int *)piVar1[0x15]);
  }
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



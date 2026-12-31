
/* ==== FUN_004465f8 @ 004465f8 ==== 
 * signature: undefined __register FUN_004465f8(int * param_1, char param_2)
 * body: 004465f8-004466aa
 */

void FUN_004465f8(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0044af28(DAT_00484bd4,(int)piVar1);
  if ((int *)piVar1[0x19] != (int *)0x0) {
    FUN_004489c0((int *)piVar1[0x19],(int)piVar1);
    piVar1[0x19] = 0;
  }
  while( true ) {
    iVar3 = FUN_00448628((int)piVar1);
    if (iVar3 < 1) break;
    piVar2 = (int *)FUN_00448638((int)piVar1,0);
    FUN_00403478(piVar2);
  }
  if (piVar1[0xd] != 0) {
    FUN_00446a14(piVar1,0,extraout_ECX);
    DestroyMenu((HMENU)piVar1[0xd]);
  }
  FUN_00403478((int *)piVar1[0x17]);
  FUN_0040dc28(piVar1 + 0x11);
  FUN_0040dc28(piVar1 + 0x1e);
  if (*(ushort *)(piVar1 + 0x14) != 0) {
    FUN_00417ee4(DAT_00484bdc,(uint)*(ushort *)(piVar1 + 0x14),'\0');
  }
  if ((int *)piVar1[0x13] != (int *)0x0) {
    FUN_00403478((int *)piVar1[0x13]);
  }
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



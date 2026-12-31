
/* ==== FUN_00467ed4 @ 00467ed4 ==== 
 * signature: undefined __register FUN_00467ed4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00467ed4-00467f73
 */

void FUN_00467ed4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x15c);
  piVar1 = (int *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x2000,param_3);
  *(int **)(iVar2 + 8) = piVar1;
  iVar2 = 0;
  do {
    *piVar1 = iVar2 * 0x4c8b;
    piVar1[0x100] = iVar2 * 0x9646;
    piVar1[0x200] = iVar2 * 0x1d2f + 0x8000;
    piVar1[0x300] = iVar2 * -0x2b33;
    piVar1[0x400] = iVar2 * -0x54cd;
    piVar1[0x500] = iVar2 * 0x8000 + 0x807fff;
    piVar1[0x600] = iVar2 * -0x6b2f;
    piVar1[0x700] = iVar2 * -0x14d1;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x100);
  return;
}



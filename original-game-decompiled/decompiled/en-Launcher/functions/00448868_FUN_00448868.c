
/* ==== FUN_00448868 @ 00448868 ==== 
 * signature: undefined __register FUN_00448868(int * param_1, int param_2)
 * body: 00448868-004488da
 */

void FUN_00448868(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0x17] != 0)) {
    iVar1 = FUN_00448628((int)param_1);
    if (param_2 < iVar1) goto LAB_0044888e;
  }
  FUN_00445c64((undefined4 *)PTR_PTR_0048395c);
LAB_0044888e:
  iVar1 = FUN_00417a10((undefined4 *)param_1[0x17],param_2);
  FUN_00417900((int *)param_1[0x17],param_2);
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  if (param_1[0xd] != 0) {
    FUN_00446a8c(param_1);
  }
  iVar1 = FUN_00448628((int)param_1);
  (**(code **)(*param_1 + 0x3c))(param_1,iVar1 == 0);
  return;
}




/* ==== FUN_004487b4 @ 004487b4 ==== 
 * signature: undefined __register FUN_004487b4(int * param_1, int param_2, int param_3)
 * body: 004487b4-00448866
 */

void FUN_004487b4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar1 = param_3;
  if (*(int *)(param_3 + 100) != 0) {
    FUN_00445c64((undefined4 *)PTR_PTR_00483be4);
    iVar1 = extraout_ECX;
  }
  if (param_1[0x17] == 0) {
    iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',iVar1);
    param_1[0x17] = iVar1;
  }
  iVar1 = param_2 + -1;
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1[0x17] + 8))) {
    iVar2 = FUN_00417a10((undefined4 *)param_1[0x17],iVar1);
    if (*(byte *)(param_3 + 0x3f) < *(byte *)(iVar2 + 0x3f)) {
      iVar1 = FUN_00417a10((undefined4 *)param_1[0x17],iVar1);
      FUN_004485cc(param_3,*(byte *)(iVar1 + 0x3f));
    }
  }
  FUN_00446b5c((int)param_1,param_2,*(byte *)(param_3 + 0x3f));
  FUN_00417a8c((int *)param_1[0x17],param_2,param_3);
  *(int **)(param_3 + 100) = param_1;
  *(int **)(param_3 + 0x84) = param_1;
  *(code **)(param_3 + 0x80) = FUN_00448a2c;
  if (param_1[0xd] != 0) {
    FUN_00446a8c(param_1);
  }
  iVar1 = FUN_00448628((int)param_1);
  (**(code **)(*param_1 + 0x3c))(param_1,iVar1 == 1);
  return;
}



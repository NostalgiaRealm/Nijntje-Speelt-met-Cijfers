
/* ==== FUN_00424020 @ 00424020 ==== 
 * signature: undefined __register FUN_00424020(int * param_1, int * param_2)
 * body: 00424020-00424072
 */

void FUN_00424020(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0042459c(param_1,param_2);
  if ((char)uVar1 == '\0') {
    iVar3 = (**(code **)*param_2)();
    iVar2 = FUN_00419650(param_2);
    FUN_004241d8((int)param_1,param_2,iVar3 - iVar2);
  }
  else {
    FUN_00424108((int)param_1,param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x22) = iVar3 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}



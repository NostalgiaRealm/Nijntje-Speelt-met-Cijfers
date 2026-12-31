
/* ==== FUN_004244a9 @ 004244a9 ==== 
 * signature: undefined __register FUN_004244a9(int * param_1, int param_2, undefined4 param_3)
 * body: 004244a9-004244ab
 */

void FUN_004244a9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (param_1[10] == 0) {
    FUN_00424074((int)param_1);
    param_3 = extraout_ECX;
  }
  iVar1 = param_1[10];
  *(undefined4 *)(iVar1 + 0x20) = 0;
  if (param_2 != *(int *)(iVar1 + 0x10)) {
    FUN_004245fc((int)param_1,0,param_3);
    *(int *)(param_1[10] + 0x10) = param_2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}



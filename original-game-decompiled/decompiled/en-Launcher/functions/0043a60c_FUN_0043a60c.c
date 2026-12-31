
/* ==== FUN_0043a60c @ 0043a60c ==== 
 * signature: undefined __register FUN_0043a60c(int * param_1, int param_2)
 * body: 0043a60c-0043a65f
 */

void FUN_0043a60c(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(*param_1 + 0x44))(param_1,auStack_18);
  *(undefined4 *)((int)param_1 + 0x1fa) = uStack_10;
  *(undefined4 *)((int)param_1 + 0x1fe) = uStack_c;
  FUN_0041d1bc(param_2,extraout_EDX,extraout_ECX);
  FUN_0041d148(param_2,*(int *)((int)param_1 + 0x1fa),extraout_ECX_00);
  FUN_0041d148(param_2,*(int *)((int)param_1 + 0x1fe),extraout_ECX_01);
  FUN_0041d1c4(param_2,extraout_EDX_00,extraout_ECX_02);
  return;
}



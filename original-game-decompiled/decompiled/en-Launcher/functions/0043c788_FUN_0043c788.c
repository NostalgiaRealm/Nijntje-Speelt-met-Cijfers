
/* ==== FUN_0043c788 @ 0043c788 ==== 
 * signature: undefined __register FUN_0043c788(int * param_1, int param_2)
 * body: 0043c788-0043c7bc
 */

void FUN_0043c788(int *param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  FUN_004388ac(param_1,param_2);
  uVar1 = extraout_var;
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (*(int *)(param_2 + 4) == 0)) {
    FUN_0043a9ac((int)param_1);
    uVar1 = extraout_var_00;
  }
  FUN_0043a19c((int)param_1,CONCAT22(uVar1,0xb03d));
  return;
}



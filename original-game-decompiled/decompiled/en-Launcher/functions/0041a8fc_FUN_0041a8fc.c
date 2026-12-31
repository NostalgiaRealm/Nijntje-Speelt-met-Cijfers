
/* ==== FUN_0041a8fc @ 0041a8fc ==== 
 * signature: undefined __register FUN_0041a8fc(int param_1, char * param_2)
 * body: 0041a8fc-0041a92f
 */

void FUN_0041a8fc(int param_1,char *param_2)

{
  undefined4 uVar1;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar1 = FUN_00408374(param_2,*(char **)(param_1 + 0x70));
  if (((char)uVar1 != '\0') && (in_stack_0000000c._2_2_ != 0)) {
    (*in_stack_0000000c)(in_stack_00000010,param_1);
    FUN_004041c8((int *)(param_1 + 0x70));
  }
  return;
}



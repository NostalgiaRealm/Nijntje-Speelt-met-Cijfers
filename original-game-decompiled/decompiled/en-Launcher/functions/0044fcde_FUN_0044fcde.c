
/* ==== FUN_0044fcde @ 0044fcde ==== 
 * signature: undefined __register FUN_0044fcde(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044fcde-0044fd5c
 */

void FUN_0044fcde(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  uint *unaff_EBX;
  int unaff_EBP;
  
  if (param_1 == DAT_00484bec) {
    FUN_00437dd8(*(int *)(unaff_EBP + -4),0xb025,0,0);
    FUN_00437dd8(*(int *)(unaff_EBP + -4),0xb024,0,0);
    FUN_00437dd8(*(int *)(unaff_EBP + -4),0xb035,0,0);
    FUN_00437dd8(*(int *)(unaff_EBP + -4),0xb009,0,0);
    FUN_00437dd8(*(int *)(unaff_EBP + -4),0xb008,0,0);
    FUN_00437dd8(*(int *)(unaff_EBP + -4),0xb03d,0,0);
    param_3 = extraout_ECX;
  }
  FUN_0043ae20(*(int **)(unaff_EBP + -4),unaff_EBX,param_3);
  return;
}



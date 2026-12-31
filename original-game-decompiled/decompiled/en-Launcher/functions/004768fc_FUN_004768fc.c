
/* ==== FUN_004768fc @ 004768fc ==== 
 * signature: undefined __register FUN_004768fc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004768fc-0047692c
 */

void FUN_004768fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_004768b4((int)&PTR_FUN_0047fa9c,param_2,param_3,(int)&stack0xfffffffc);
  while( true ) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))();
    if (iVar1 < 1) break;
    FUN_00477298(param_1,0);
  }
  return;
}



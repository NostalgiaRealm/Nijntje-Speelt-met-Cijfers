
/* ==== FUN_004181a0 @ 004181a0 ==== 
 * signature: undefined4 __register FUN_004181a0(char * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004181a0-004181c5
 */

undefined4 FUN_004181a0(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  *param_1 = *param_1;
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  if (*(int *)(param_4 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_4 + 4) + 4))();
  }
  return uVar1;
}




/* ==== FUN_00446a12 @ 00446a12 ==== 
 * signature: undefined __register FUN_00446a12(int * param_1, int param_2, undefined4 param_3)
 * body: 00446a12-00446a13
 */

void FUN_00446a12(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((param_2 == 0) || ((*(byte *)(param_2 + 0x1c) & 8) == 0)) &&
     (iVar1 = param_1[0x1a], param_2 != iVar1)) {
    if (iVar1 != 0) {
      param_3 = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
    }
    param_1[0x1a] = param_2;
    if (param_2 != 0) {
      *(int **)(param_2 + 0x6c) = param_1;
      FUN_0041d644(param_2,(int)param_1,param_3);
    }
    FUN_00446a8c(param_1);
  }
  return;
}




/* ==== FUN_0043f3e4 @ 0043f3e4 ==== 
 * signature: undefined __register FUN_0043f3e4(int param_1, int * param_2)
 * body: 0043f3e4-0043f426
 */

void FUN_0043f3e4(int param_1,int *param_2)

{
  int *piVar1;
  
  FUN_004041c8(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
      piVar1 = FUN_0040c13c((int *)&DAT_004075f0,'\x01',(undefined4 *)PTR_PTR_004839a8);
      FUN_00403c04((int)piVar1);
    }
    FUN_0040421c(param_2,*(undefined4 **)(*(int *)(param_1 + 4) + 8));
  }
  return;
}



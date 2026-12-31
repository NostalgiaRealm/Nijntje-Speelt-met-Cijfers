
/* ==== FUN_0043e4b8 @ 0043e4b8 ==== 
 * signature: undefined __register FUN_0043e4b8(int * param_1, int param_2)
 * body: 0043e4b8-0043e4e7
 */

void FUN_0043e4b8(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) == 1) {
    (**(code **)(*param_1 + -0x10))();
  }
  else {
    if (((*(byte *)(param_2 + 8) & 1) != 0) && (*(char *)((int)param_1 + 0x57) == '\0')) {
      (**(code **)(*param_1 + -0x10))();
      return;
    }
    FUN_0043b0c0(param_1,param_2);
  }
  return;
}



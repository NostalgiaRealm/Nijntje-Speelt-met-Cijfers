
/* ==== FUN_0044debd @ 0044debd ==== 
 * signature: undefined __register FUN_0044debd(int param_1, int param_2)
 * body: 0044debd-0044df01
 */

void FUN_0044debd(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != *(int *)(param_1 + 0x30)) {
    iVar1 = param_2;
    if (param_2 == 0) {
      iVar1 = (**(code **)PTR_DAT_00483910)();
    }
    *(int *)(param_1 + 0x30) = iVar1;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0044e474(*(int *)(param_1 + 4));
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}



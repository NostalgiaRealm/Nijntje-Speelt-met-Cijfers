
/* ==== FUN_00423b94 @ 00423b94 ==== 
 * signature: undefined __register FUN_00423b94(int param_1, int * param_2)
 * body: 00423b94-00423bec
 */

void FUN_00423b94(int param_1,int *param_2)

{
  int *piVar1;
  byte local_14c [64];
  byte local_10c [256];
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_14c[0] = 0;
  }
  else {
    FUN_004033c8(**(int **)(param_1 + 0xc),local_10c);
    FUN_00402c18(local_14c,local_10c,0x3f);
  }
  (**(code **)(*param_2 + 0x10))(param_2,local_14c,local_14c[0] + 1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
  }
  return;
}



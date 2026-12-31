
/* ==== FUN_00423b91 @ 00423b91 ==== 
 * signature: undefined __register FUN_00423b91(int param_1, int * param_2)
 * body: 00423b91-00423b93
 */

void FUN_00423b91(int param_1,int *param_2)

{
  int *piVar1;
  byte abStack_14c [64];
  byte abStack_10c [256];
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    abStack_14c[0] = 0;
  }
  else {
    FUN_004033c8(**(int **)(param_1 + 0xc),abStack_10c);
    FUN_00402c18(abStack_14c,abStack_10c,0x3f);
  }
  (**(code **)(*param_2 + 0x10))(param_2,abStack_14c,abStack_14c[0] + 1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
  }
  return;
}



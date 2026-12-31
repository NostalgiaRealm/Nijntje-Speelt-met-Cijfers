
/* ==== FUN_004034dc @ 004034dc ==== 
 * signature: undefined __register FUN_004034dc(int * param_1)
 * body: 004034dc-004034fb
 */

void FUN_004034dc(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  do {
    iVar1 = *(int *)(*piVar2 + -0x40);
    piVar2 = *(int **)(*piVar2 + -0x24);
    if (iVar1 != 0) {
      FUN_00404c50((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  return;
}



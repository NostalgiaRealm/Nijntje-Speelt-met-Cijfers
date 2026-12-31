
/* ==== FUN_00403f9c @ 00403f9c ==== 
 * signature: undefined __register FUN_00403f9c(int * param_1)
 * body: 00403f9c-00403fbf
 */

void FUN_00403f9c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = param_1 + 1;
  do {
    *(int *)*piVar1 = *(int *)piVar1[1] + piVar1[2];
    piVar1 = piVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



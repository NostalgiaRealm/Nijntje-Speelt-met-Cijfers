
/* ==== FUN_00403f50 @ 00403f50 ==== 
 * signature: undefined __register FUN_00403f50(int * param_1)
 * body: 00403f50-00403f73
 */

void FUN_00403f50(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = param_1 + 1;
  do {
    FUN_004060dc((undefined4 *)piVar1[1],(int *)*piVar1);
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



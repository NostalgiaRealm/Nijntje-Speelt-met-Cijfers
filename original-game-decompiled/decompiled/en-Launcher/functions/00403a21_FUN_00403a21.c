
/* ==== FUN_00403a21 @ 00403a21 ==== 
 * signature: undefined __register FUN_00403a21(void)
 * body: 00403a21-00403a3b
 */

void FUN_00403a21(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00406348();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  FUN_00403478((int *)piVar1[2]);
  return;
}



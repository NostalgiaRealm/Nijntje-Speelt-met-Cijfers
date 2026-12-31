
/* ==== FUN_0040cdac @ 0040cdac ==== 
 * signature: undefined __register FUN_0040cdac(undefined4 * param_1, int * param_2)
 * body: 0040cdac-0040cde2
 */

void FUN_0040cdac(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0040421c(param_2,param_1);
  iVar1 = FUN_00404488(*param_2);
  uVar2 = FUN_0040cd34((undefined *)*param_2,iVar1);
  if ((char)uVar2 != '\0') {
    iVar1 = FUN_00404488(*param_2);
    FUN_00404814(param_2,iVar1 - 1);
  }
  return;
}



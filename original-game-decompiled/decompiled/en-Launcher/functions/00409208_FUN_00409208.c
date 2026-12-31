
/* ==== FUN_00409208 @ 00409208 ==== 
 * signature: undefined4 * __register FUN_00409208(char * param_1)
 * body: 00409208-00409231
 */

undefined4 * FUN_00409208(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00408ffc(param_1);
  piVar2 = FUN_004091e8(iVar1 + 1U);
  puVar3 = FUN_00409028(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return puVar3;
}



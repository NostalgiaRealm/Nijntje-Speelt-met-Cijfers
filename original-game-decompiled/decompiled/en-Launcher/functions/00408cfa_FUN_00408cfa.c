
/* ==== FUN_00408cfa @ 00408cfa ==== 
 * signature: undefined * __register FUN_00408cfa(undefined * param_1)
 * body: 00408cfa-00408cfb
 */

undefined * FUN_00408cfa(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00404488((int)param_1);
  if (iVar1 == 0) {
    return (undefined *)0x0;
  }
  while (uVar2 = FUN_0040ca84(param_1,iVar1), (char)uVar2 == '\x02') {
    iVar1 = iVar1 + -1;
  }
  return param_1 + iVar1 + -1;
}



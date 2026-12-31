
/* ==== FUN_00405115 @ 00405115 ==== 
 * signature: undefined4 __register FUN_00405115(LPCSTR param_1)
 * body: 00405115-00405117
 */

undefined4 FUN_00405115(LPCSTR param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iVar1 = FUN_00404488((int)param_1);
  FUN_00404934((BSTR)&uStack_8,param_1,iVar1);
  return uStack_8;
}



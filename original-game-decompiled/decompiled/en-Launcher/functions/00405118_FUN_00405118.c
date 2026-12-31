
/* ==== FUN_00405118 @ 00405118 ==== 
 * signature: undefined4 __register FUN_00405118(LPCSTR param_1)
 * body: 00405118-00405138
 */

undefined4 FUN_00405118(LPCSTR param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00404488((int)param_1);
  FUN_00404934((BSTR)&local_8,param_1,iVar1);
  return local_8;
}



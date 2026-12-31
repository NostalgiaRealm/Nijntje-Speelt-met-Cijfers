
/* ==== FUN_00445c2c @ 00445c2c ==== 
 * signature: HANDLE __register FUN_00445c2c(POINT * param_1)
 * body: 00445c2c-00445c5a
 */

HANDLE FUN_00445c2c(POINT *param_1)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  
  pvVar1 = FUN_004354b8(param_1);
  pvVar2 = (HANDLE)0x0;
  if (pvVar1 != (HANDLE)0x0) {
    pvVar2 = (HANDLE)FUN_0043acf8((int)pvVar1,param_1,0,'\0');
    if (pvVar2 == (HANDLE)0x0) {
      pvVar2 = pvVar1;
    }
  }
  return pvVar2;
}



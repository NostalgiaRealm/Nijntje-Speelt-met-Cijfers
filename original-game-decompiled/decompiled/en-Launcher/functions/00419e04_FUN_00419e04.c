
/* ==== FUN_00419e04 @ 00419e04 ==== 
 * signature: LPCVOID __register FUN_00419e04(int param_1, SIZE_T * param_2)
 * body: 00419e04-00419e8c
 */

LPCVOID FUN_00419e04(int param_1,SIZE_T *param_2)

{
  int *piVar1;
  LPCVOID pvVar2;
  LPCVOID extraout_ECX;
  
  if ((0 < (int)*param_2) && (*param_2 != *(SIZE_T *)(param_1 + 8))) {
    *param_2 = *param_2 + 0x1fff & 0xffffe000;
  }
  pvVar2 = *(LPCVOID *)(param_1 + 4);
  if (*param_2 != *(SIZE_T *)(param_1 + 0x10)) {
    if (*param_2 == 0) {
      FUN_00406fc8(pvVar2);
      pvVar2 = (LPCVOID)0x0;
    }
    else {
      if (*(SIZE_T *)(param_1 + 0x10) == 0) {
        pvVar2 = (LPCVOID)FUN_00406f9c((uint)*(ushort *)PTR_DAT_00483afc,*param_2);
      }
      else {
        pvVar2 = (LPCVOID)FUN_00406fac(pvVar2,*param_2,(uint)*(ushort *)PTR_DAT_00483afc);
      }
      if (pvVar2 == (LPCVOID)0x0) {
        piVar1 = FUN_0040c13c((int *)&DAT_00415114,'\x01',(undefined4 *)PTR_PTR_00483b78);
        FUN_00403c04((int)piVar1);
        pvVar2 = extraout_ECX;
      }
    }
  }
  return pvVar2;
}



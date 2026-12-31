
/* ==== FUN_00408720 @ 00408720 ==== 
 * signature: uint __register FUN_00408720(byte * param_1, uint param_2, int param_3)
 * body: 00408720-00408735
 */

uint FUN_00408720(byte *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_00402eac(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



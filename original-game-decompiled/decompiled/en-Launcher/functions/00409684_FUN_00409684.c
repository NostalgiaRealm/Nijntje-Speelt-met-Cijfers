
/* ==== FUN_00409684 @ 00409684 ==== 
 * signature: byte * __register FUN_00409684(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00409684-004096c3
 */

byte * FUN_00409684(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_1 == (byte *)0x0) || (param_3 == (byte *)0x0)) {
    param_1 = (byte *)0x0;
  }
  else {
    iVar1 = FUN_00408ffc((char *)param_3);
    iVar1 = FUN_004092cc(param_1,param_2,param_3,param_4,param_5,iVar1);
    param_1[iVar1] = 0;
  }
  return param_1;
}



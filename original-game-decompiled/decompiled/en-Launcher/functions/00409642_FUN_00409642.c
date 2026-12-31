
/* ==== FUN_00409642 @ 00409642 ==== 
 * signature: byte * __register FUN_00409642(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00409642-00409643
 */

byte * FUN_00409642(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    param_1 = (byte *)0x0;
  }
  else {
    iVar1 = FUN_00408ffc((char *)param_2);
    iVar1 = FUN_004092cc(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
    param_1[iVar1] = 0;
  }
  return param_1;
}



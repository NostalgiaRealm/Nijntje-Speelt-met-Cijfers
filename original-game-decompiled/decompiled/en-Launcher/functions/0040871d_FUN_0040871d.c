
/* ==== FUN_0040871d @ 0040871d ==== 
 * signature: uint __register FUN_0040871d(byte * param_1, uint param_2, int param_3)
 * body: 0040871d-0040871f
 */

uint FUN_0040871d(byte *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iStack_8;
  
  iStack_8 = param_3;
  uVar1 = FUN_00402eac(param_1,&iStack_8);
  if (iStack_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



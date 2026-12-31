
/* ==== FUN_004086e1 @ 004086e1 ==== 
 * signature: uint __register FUN_004086e1(byte * param_1)
 * body: 004086e1-004086e3
 */

uint FUN_004086e1(byte *param_1)

{
  uint uVar1;
  int iStack_14;
  byte *pbStack_10;
  undefined1 uStack_c;
  
  uVar1 = FUN_00402eac(param_1,&iStack_14);
  if (iStack_14 != 0) {
    uStack_c = 0xb;
    pbStack_10 = param_1;
    FUN_004081b0((undefined4 *)PTR_PTR_00483928,&pbStack_10,0);
  }
  return uVar1;
}



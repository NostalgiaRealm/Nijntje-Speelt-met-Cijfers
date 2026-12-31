
/* ==== FUN_00408736 @ 00408736 ==== 
 * signature: bool __register FUN_00408736(byte * param_1, uint * param_2, int param_3)
 * body: 00408736-00408737
 */

bool FUN_00408736(byte *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iStack_c;
  
  iStack_c = param_3;
  uVar1 = FUN_00402eac(param_1,&iStack_c);
  *param_2 = uVar1;
  return iStack_c == 0;
}



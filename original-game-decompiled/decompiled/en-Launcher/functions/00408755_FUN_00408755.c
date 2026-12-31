
/* ==== FUN_00408755 @ 00408755 ==== 
 * signature: bool __register FUN_00408755(int param_1, uint * param_2, int param_3)
 * body: 00408755-00408757
 */

bool FUN_00408755(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint extraout_EDX;
  int iStack_c;
  
  iStack_c = param_3;
  uVar1 = FUN_00405168(param_1,&iStack_c);
  *param_2 = uVar1;
  param_2[1] = extraout_EDX;
  return iStack_c == 0;
}




/* ==== FUN_004385b9 @ 004385b9 ==== 
 * signature: undefined __register FUN_004385b9(int * param_1, int param_2)
 * body: 004385b9-00438630
 */

void FUN_004385b9(int *param_1,int param_2)

{
  POINT pt;
  BOOL BVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LONG LStack_24;
  LONG LStack_20;
  RECT RStack_1c;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
    FUN_00436e68(param_1,'\0');
  }
  if ((*(byte *)(param_1 + 0x15) & 2) != 0) {
    *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) & 0xfffd;
    FUN_00406fe8(*(undefined4 *)(param_2 + 8),&LStack_24);
    (**(code **)(*param_1 + 0x44))(param_1,&RStack_1c);
    pt.y = LStack_20;
    pt.x = LStack_24;
    BVar1 = PtInRect(&RStack_1c,pt);
    if (BVar1 != 0) {
      FUN_00403674(param_1,extraout_EDX,extraout_ECX);
    }
  }
  FUN_00438584(param_1,param_2,0);
  return;
}



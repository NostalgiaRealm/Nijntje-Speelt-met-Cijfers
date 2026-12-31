
/* ==== FUN_00438671 @ 00438671 ==== 
 * signature: undefined __register FUN_00438671(int * param_1, int param_2)
 * body: 00438671-004386c9
 */

void FUN_00438671(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  iVar2 = DAT_00484b40;
  if (*(char *)(DAT_00484b40 + 0x20) == '\0') {
    *(undefined1 *)(DAT_00484b40 + 0x20) = 1;
    iVar2 = FUN_00441c60(DAT_00484b40,0x68);
  }
  bVar1 = FUN_0044d420(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_2 + 4)));
  *(byte *)(param_2 + 4) = bVar1;
  FUN_00403674(param_1,param_2,extraout_ECX);
  if (*(int *)(param_2 + 0xc) == 0) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}



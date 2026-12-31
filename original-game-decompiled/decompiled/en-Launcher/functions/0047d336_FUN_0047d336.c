
/* ==== FUN_0047d336 @ 0047d336 ==== 
 * signature: undefined __register FUN_0047d336(int param_1)
 * body: 0047d336-0047d337
 */

void FUN_0047d336(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00476e6c(*(int *)(param_1 + 0x2c),0x47d38c);
  if (-1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x2c) + 0x24);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar1);
    uVar3 = FUN_00403604(piVar2,(int)&DAT_0047604c);
    if ((char)uVar3 != '\0') {
      FUN_004773cc(*(int *)(param_1 + 0x2c),(int)piVar2,'\0');
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x2c) + 4) = 1;
  return;
}



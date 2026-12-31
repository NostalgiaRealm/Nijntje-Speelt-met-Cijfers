
/* ==== FUN_0047e729 @ 0047e729 ==== 
 * signature: undefined1 __register FUN_0047e729(int param_1, int * param_2)
 * body: 0047e729-0047e72b
 */

undefined1 FUN_0047e729(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uStack_c;
  
  uStack_c = 0;
  iVar1 = FUN_00476e6c(*(int *)(param_1 + 0x2c),0x47e784);
  if (-1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x2c) + 0x24);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar1);
    uVar3 = FUN_00403604(piVar2,(int)&DAT_0047612c);
    if ((char)uVar3 != '\0') {
      FUN_0040421c(param_2,(undefined4 *)piVar2[1]);
      uStack_c = 1;
    }
  }
  return uStack_c;
}



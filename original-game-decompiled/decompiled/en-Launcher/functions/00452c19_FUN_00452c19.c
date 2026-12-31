
/* ==== FUN_00452c19 @ 00452c19 ==== 
 * signature: uint __register FUN_00452c19(int param_1, undefined4 param_2, uint param_3)
 * body: 00452c19-00452c1b
 */

uint FUN_00452c19(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uStack_10;
  
  iVar1 = param_1;
  uStack_10 = param_3;
  if (*(char *)(param_1 + 0x22f) == '\x02') {
    uStack_10 = param_3 & 0xffffff00;
    iVar1 = FUN_00450290(param_1);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      iVar3 = iVar1;
      do {
        piVar2 = (int *)FUN_004502dc(param_1,iVar4);
        iVar1 = (**(code **)(*piVar2 + 0xe4))();
        if ((char)iVar1 == '\0') goto LAB_00452c77;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  uStack_10 = CONCAT31(uStack_10._1_3_,1);
  if (*(short *)(param_1 + 0x29a) != 0) {
    iVar1 = (**(code **)(param_1 + 0x298))(*(undefined4 *)(param_1 + 0x29c),param_1,&uStack_10);
  }
LAB_00452c77:
  return CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)uStack_10);
}



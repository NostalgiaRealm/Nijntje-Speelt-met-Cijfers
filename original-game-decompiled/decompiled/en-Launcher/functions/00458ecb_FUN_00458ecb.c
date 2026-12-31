
/* ==== FUN_00458ecb @ 00458ecb ==== 
 * signature: undefined __register FUN_00458ecb(void)
 * body: 00458ecb-00458ecc
 */

void FUN_00458ecb(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0040276c();
  if (iVar2 == 0) {
    uVar4 = 100;
  }
  else {
    uVar4 = 0;
  }
  uVar3 = CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),
                   *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x22));
  FUN_004165dc(0,0,0,(undefined4 *)(unaff_EBP + -0x2a8),0);
  iVar2 = unaff_EBP + -0x2a8;
  uVar5 = 0;
  FUN_00403674(*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -4),
               CONCAT31((int3)((uint)extraout_ECX >> 8),2));
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x22) != '\0') {
    iVar1 = **(int **)(unaff_EBP + -4);
    (**(code **)(iVar1 + 0x10))
              (*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -4),iVar1,uVar5,iVar2,uVar3,
               uVar4);
  }
  return;
}




/* ==== FUN_00476816 @ 00476816 ==== 
 * signature: undefined __register FUN_00476816(void)
 * body: 00476816-0047681a
 */

void FUN_00476816(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined1 uVar4;
  undefined4 uStack00000008;
  
  do {
    if (*(int *)(unaff_EBP + -0x1c) == 0) {
      *(undefined1 *)(unaff_EBP + -0x15) = 0;
      cVar1 = FUN_00476c88(*(undefined4 *)(unaff_EBP + -4),unaff_EBP + -0x14);
      uVar4 = cVar1 == '\0';
      if (!(bool)uVar4) {
        FUN_004045d4(*(uint **)(unaff_EBP + -0x14),*(uint **)(unaff_EBP + -8));
        *(undefined1 *)(unaff_EBP + -0x15) = uVar4;
      }
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x15) = 0;
      iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x14))();
      if (-1 < iVar2 + -1) {
        iVar3 = 0;
        do {
          (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))
                    (*(int **)(unaff_EBP + -0x1c),iVar3,unaff_EBP + -0x34);
          cVar1 = FUN_00476c88(*(undefined4 *)(unaff_EBP + -4),unaff_EBP + -0x14);
          uVar4 = cVar1 == '\0';
          if (!(bool)uVar4) {
            FUN_004045d4(*(uint **)(unaff_EBP + -0x14),*(uint **)(unaff_EBP + -8));
            *(undefined1 *)(unaff_EBP + -0x15) = uVar4;
            if (*(char *)(unaff_EBP + -0x15) != '\0') break;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    if (*(char *)(unaff_EBP + -0x15) != '\0') {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00403cb0();
      uStack00000008 = 0x4767ec;
      FUN_00403cb0();
      FUN_00476856();
      return;
    }
    iVar2 = FUN_0042ba94(*(uint **)(unaff_EBP + -0xc),4,0xc,0);
    if (iVar2 == 2) {
      FUN_00403cb0();
      uStack00000008 = 0x476814;
      FUN_00403cb0();
      FUN_00476856();
      return;
    }
  } while( true );
}



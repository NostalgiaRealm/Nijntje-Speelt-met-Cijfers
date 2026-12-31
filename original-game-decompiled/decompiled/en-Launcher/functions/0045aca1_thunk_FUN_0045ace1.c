
/* ==== thunk_FUN_0045ace1 @ 0045aca1 ==== 
 * signature: undefined4 __register thunk_FUN_0045ace1(void)
 * body: 0045aca1-0045aca2
 * thunk to: FUN_0045ace1
 */

undefined4 thunk_FUN_0045ace1(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  
  do {
    while (*(uint *)(unaff_EBX + 0x74) <= *(uint *)(unaff_EBX + 0x8c)) {
      (**(code **)(*(int *)(unaff_EBX + 0x1a4) + 4))();
      (*(code *)**(undefined4 **)(unaff_EBX + 0x1a4))();
      *(undefined4 *)(unaff_EBX + 0x8c) = 0;
      if (*(int *)(*(int *)(unaff_EBX + 0x1a4) + 8) == 0) {
        if (*(int *)(unaff_EBX + 0x44) == 0) {
          uVar2 = 0xcd;
        }
        else {
          uVar2 = 0xce;
        }
        *(undefined4 *)(unaff_EBX + 0x14) = uVar2;
        return 1;
      }
    }
    iVar1 = *(int *)(unaff_EBX + 8);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(unaff_EBX + 0x8c);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_EBX + 0x74);
      (*(code *)**(undefined4 **)(unaff_EBX + 8))();
    }
    iVar1 = *(int *)(unaff_EBX + 0x8c);
    (**(code **)(*(int *)(unaff_EBX + 0x1a8) + 4))();
  } while (iVar1 != *(int *)(unaff_EBX + 0x8c));
  return 0;
}



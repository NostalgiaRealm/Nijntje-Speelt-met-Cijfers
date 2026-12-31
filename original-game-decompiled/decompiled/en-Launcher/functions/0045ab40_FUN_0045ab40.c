
/* ==== FUN_0045ab40 @ 0045ab40 ==== 
 * signature: undefined __register FUN_0045ab40(int param_1, undefined4 param_2)
 * body: 0045ab40-0045aba9
 */

void FUN_0045ab40(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x28);
    *(int *)(param_1 + 0x18) = iVar2;
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1000);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar1[2] = FUN_0045aa94;
  puVar1[3] = FUN_0045aaa0;
  puVar1[4] = FUN_0045ab10;
  puVar1[5] = FUN_00464870;
  puVar1[6] = FUN_0045ab3c;
  puVar1[7] = param_2;
  puVar1[1] = 0;
  *puVar1 = 0;
  return;
}



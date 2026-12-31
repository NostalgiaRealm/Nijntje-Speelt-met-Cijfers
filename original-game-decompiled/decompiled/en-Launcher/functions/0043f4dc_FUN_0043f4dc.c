
/* ==== FUN_0043f4dc @ 0043f4dc ==== 
 * signature: undefined __register FUN_0043f4dc(int param_1)
 * body: 0043f4dc-0043f651
 */

void FUN_0043f4dc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_18 [4];
  int local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0x57) == '\0') {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x6c) != 0) {
    return;
  }
  *(undefined1 *)(iVar1 + 0x9c) = *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x10);
  local_8 = param_1;
  iVar1 = FUN_0043f28c(param_1,'\x02');
  iVar2 = FUN_0043f28c(local_8,'\x01');
  uVar3 = FUN_0043f4ac();
  if ((char)uVar3 != '\0') {
    if (*(char *)(*(int *)(local_8 + 0x14) + 0x10) == '\x01') {
      iVar1 = iVar1 - *(int *)(*(int *)(local_8 + 0x1c) + 0xc);
    }
    else {
      iVar2 = iVar2 - *(int *)(*(int *)(local_8 + 0x1c) + 0xc);
    }
  }
  iVar4 = FUN_0043f72c(local_8);
  if ((iVar4 == 0) &&
     (((*(int *)(local_8 + 0x14) == *(int *)(*(int *)(local_8 + 0x1c) + 100) ||
       (*(char *)(*(int *)(local_8 + 0x14) + 0x10) !=
        *(char *)(*(int *)(*(int *)(local_8 + 0x1c) + 100) + 0x10))) ||
      (iVar4 = FUN_0043f654(local_8), *(int *)(*(int *)(local_8 + 0x1c) + 0x68) <= iVar4)))) {
    if (*(char *)(*(int *)(local_8 + 0x14) + 0x10) ==
        *(char *)(*(int *)(*(int *)(local_8 + 0x1c) + 100) + 0x10)) goto LAB_0043f602;
    iVar4 = FUN_0043f654(local_8);
    iVar5 = FUN_0043f654(*(int *)(*(int *)(local_8 + 0x1c) + 100));
    if (iVar5 <= iVar4) goto LAB_0043f602;
  }
  if (*(char *)(*(int *)(local_8 + 0x14) + 0x10) == '\x01') {
    iVar2 = iVar2 - *(int *)(*(int *)(local_8 + 0x1c) + 0xc);
  }
  else {
    iVar1 = iVar1 - *(int *)(*(int *)(local_8 + 0x1c) + 0xc);
  }
LAB_0043f602:
  piVar6 = local_18;
  iVar4 = FUN_0043f220(local_8,'\x01');
  iVar5 = FUN_0043f220(local_8,'\x02');
  FUN_00416604(iVar5,iVar4,iVar1,piVar6,iVar2);
  (**(code **)**(undefined4 **)(local_8 + 0x1c))
            (*(undefined4 **)(local_8 + 0x1c),*(undefined4 *)(local_8 + 4),local_18);
  FUN_00436600(*(int **)(local_8 + 4),local_18);
  return;
}



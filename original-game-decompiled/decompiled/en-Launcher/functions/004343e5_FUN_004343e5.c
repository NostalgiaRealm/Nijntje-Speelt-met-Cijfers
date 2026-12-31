
/* ==== FUN_004343e5 @ 004343e5 ==== 
 * signature: undefined __register FUN_004343e5(int param_1, int * param_2)
 * body: 004343e5-004343e7
 */

void FUN_004343e5(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  FUN_00434260(param_1,param_2);
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_00431df4);
  if ((char)uVar1 != '\0') {
    *(char *)(param_1 + 0x54) = (char)param_2[0x15];
    *(int *)(param_1 + 0x58) = param_2[0x16];
    *(char *)(param_1 + 0x6c) = (char)param_2[0x1b];
    piVar3 = (int *)(param_1 + 0x48 + (uint)bVar5 * -8);
    piVar2 = param_2 + (uint)bVar5 * -2 + 0x12;
    *(int *)(param_1 + 0x44) = param_2[0x11];
    piVar4 = piVar3 + (uint)bVar5 * -2 + 1;
    *piVar3 = *piVar2;
    *piVar4 = piVar2[(uint)bVar5 * -2 + 1];
    piVar4[(uint)bVar5 * -2 + 1] = (piVar2 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1];
    piVar3 = (int *)(param_1 + 0x60 + (uint)bVar5 * -8);
    piVar2 = param_2 + (uint)bVar5 * -2 + 0x18;
    *(int *)(param_1 + 0x5c) = param_2[0x17];
    piVar4 = piVar3 + (uint)bVar5 * -2 + 1;
    *piVar3 = *piVar2;
    *piVar4 = piVar2[(uint)bVar5 * -2 + 1];
    piVar4[(uint)bVar5 * -2 + 1] = (piVar2 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1];
    (**(code **)(**(int **)(param_1 + 0x40) + 8))(*(int **)(param_1 + 0x40),param_2[0x10]);
  }
  return;
}



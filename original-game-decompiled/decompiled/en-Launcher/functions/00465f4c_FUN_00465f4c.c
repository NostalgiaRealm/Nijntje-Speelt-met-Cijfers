
/* ==== FUN_00465f4c @ 00465f4c ==== 
 * signature: undefined __register FUN_00465f4c(int * param_1, undefined1 param_2)
 * body: 00465f4c-00465fee
 */

void FUN_00465f4c(int *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00465d10(param_1,param_2);
  FUN_00465d30(param_1,param_1[0xe] * 3 + 8);
  if ((0xffff < param_1[8]) || (0xffff < param_1[7])) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x29;
    *(undefined4 *)(iVar2 + 0x18) = 0xffff;
    (**(code **)*param_1)();
  }
  FUN_00465ce0(param_1,(char)param_1[0xd]);
  FUN_00465d30(param_1,param_1[8]);
  FUN_00465d30(param_1,param_1[7]);
  FUN_00465ce0(param_1,(char)param_1[0xe]);
  puVar1 = (undefined4 *)param_1[0x10];
  for (iVar2 = 0; iVar2 < param_1[0xe]; iVar2 = iVar2 + 1) {
    FUN_00465ce0(param_1,(char)*puVar1);
    FUN_00465ce0(param_1,(char)(puVar1[2] << 4) + (char)puVar1[3]);
    FUN_00465ce0(param_1,(char)puVar1[4]);
    puVar1 = puVar1 + 0x15;
  }
  return;
}



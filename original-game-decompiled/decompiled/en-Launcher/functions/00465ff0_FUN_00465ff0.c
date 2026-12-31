
/* ==== FUN_00465ff0 @ 00465ff0 ==== 
 * signature: undefined __register FUN_00465ff0(int * param_1)
 * body: 00465ff0-004660b4
 */

void FUN_00465ff0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  FUN_00465d10(param_1,0xda);
  FUN_00465d30(param_1,param_1[0x3c] * 2 + 6);
  FUN_00465ce0(param_1,(char)param_1[0x3c]);
  piVar5 = param_1 + 0x3d;
  for (iVar4 = 0; iVar4 < param_1[0x3c]; iVar4 = iVar4 + 1) {
    puVar1 = (undefined4 *)*piVar5;
    FUN_00465ce0(param_1,(char)*puVar1);
    iVar2 = puVar1[5];
    cVar3 = (char)puVar1[6];
    if (param_1[0x38] != 0) {
      if (param_1[0x4e] == 0) {
        cVar3 = '\0';
        if ((param_1[0x50] != 0) && (param_1[0x2c] == 0)) {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0;
      }
    }
    FUN_00465ce0(param_1,cVar3 + (char)(iVar2 << 4));
    piVar5 = piVar5 + 1;
  }
  FUN_00465ce0(param_1,(char)param_1[0x4e]);
  FUN_00465ce0(param_1,(char)param_1[0x4f]);
  FUN_00465ce0(param_1,(char)(param_1[0x50] << 4) + (char)param_1[0x51]);
  return;
}



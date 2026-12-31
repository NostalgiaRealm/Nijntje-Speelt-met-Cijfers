
/* ==== FUN_00412ac0 @ 00412ac0 ==== 
 * signature: uint __register FUN_00412ac0(undefined2 * param_1, int * param_2)
 * body: 00412ac0-00412b34;00412b3c-00412b43
 */

uint FUN_00412ac0(undefined2 *param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  VARIANTARG local_20;
  int *local_10;
  char local_9;
  int *local_8;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  local_8 = param_2;
  uVar2 = FUN_0041428c(CONCAT22((short)((uint)param_2 >> 0x10),*param_1),&local_10);
  local_9 = (char)uVar2;
  if (local_9 != '\0') {
    pcStackY_2c = (code *)0x412af4;
    VariantInit(&local_20);
    pcStackY_2c = thunk_FUN_00403bcc;
    uStackY_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_30;
    (**(code **)(*local_10 + 0x1c))(local_10,&local_20,param_1);
    FUN_0040421c(local_8,(undefined4 *)local_20.n1._8_4_);
    pcVar1 = pcStackY_2c;
    *in_FS_OFFSET = 0x100;
    pcStackY_2c = (code *)0x412b3c;
    uStackY_30 = 0x412b34;
    uVar2 = FUN_0040f854(&local_20,0x100,(int *)pcVar1);
    return uVar2;
  }
  return uVar2;
}



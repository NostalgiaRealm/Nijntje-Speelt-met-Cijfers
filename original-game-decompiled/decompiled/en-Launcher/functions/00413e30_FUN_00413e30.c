
/* ==== FUN_00413e30 @ 00413e30 ==== 
 * signature: undefined __register FUN_00413e30(uint param_1, int * param_2)
 * body: 00413e30-00413f55
 */

void FUN_00413e30(uint param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *in_FS_OFFSET;
  byte *pbVar4;
  undefined4 uStack_224;
  code *pcStack_220;
  code *pcStack_21c;
  undefined4 *local_20c;
  byte local_208 [256];
  byte local_108 [256];
  int *local_8;
  ushort uVar3;
  
  pcStack_21c = (code *)&stack0xfffffffc;
  local_20c = (undefined4 *)0x0;
  pcStack_220 = thunk_FUN_00403bcc;
  uStack_224 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_224;
  uVar3 = (ushort)param_1;
  uVar2 = uVar3 & 0xfff;
  if (uVar2 < 0x15) {
    pcStack_21c = (code *)&stack0xfffffffc;
    FUN_0040421c(param_2,(undefined4 *)(&PTR_s_Empty_00482340)[uVar2]);
  }
  else if (uVar3 == 0x100) {
    pcStack_21c = (code *)&stack0xfffffffc;
    FUN_0040421c(param_2,(undefined4 *)"String");
  }
  else if (uVar3 == 0x101) {
    pcStack_21c = (code *)&stack0xfffffffc;
    FUN_0040421c(param_2,(undefined4 *)&DAT_00413f7c);
  }
  else {
    iVar1 = FUN_0041428c(param_1,&local_8);
    if ((char)iVar1 == '\0') {
      FUN_004086bc((uint)uVar2,4,(int *)&local_20c);
      FUN_004044d4(param_2,*(undefined4 **)PTR_PTR_00483b6c,local_20c);
    }
    else {
      pbVar4 = local_108;
      FUN_004033c8(*local_8,local_208);
      FUN_004028ac(local_208,2,0x7fffffff,pbVar4);
      FUN_0040442c(param_2,local_108);
    }
  }
  if ((param_1 & 0x2000) != 0) {
    FUN_004044d4(param_2,(undefined4 *)"Array ",(undefined4 *)*param_2);
  }
  if ((param_1 & 0x4000) != 0) {
    FUN_004044d4(param_2,(undefined4 *)"ByRef ",(undefined4 *)*param_2);
  }
  *in_FS_OFFSET = uStack_224;
  pcStack_21c = FUN_00413f5d;
  pcStack_220 = (code *)0x413f55;
  FUN_004041c8((int *)&local_20c);
  return;
}




/* ==== FUN_0042356a @ 0042356a ==== 
 * signature: int * __register FUN_0042356a(undefined4 param_1, int param_2, char * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, char param_7, undefined4 param_8, int * param_9)
 * body: 0042356a-0042356b
 */

/* WARNING: Instruction at (ram,0x0042363d) overlaps instruction at (ram,0x0042363a)
    */

int * FUN_0042356a(undefined4 param_1,int param_2,char *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,char param_7,undefined4 param_8,int *param_9
                  )

{
  char *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar7;
  char extraout_DL;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int *piVar8;
  undefined1 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined8 in_MM7;
  int *in_stack_00000000;
  
  cRam0c00846a = cRam0c00846a + (char)((uint)unaff_EBX >> 8);
  cRam00004235 = cRam00004235 + -0x1a;
  cRamc0008245 = cRamc0008245 + (char)((uint)param_2 >> 8);
  cVar6 = (char)param_3;
  iVar4 = CONCAT11(cVar6 + 'B',0x36) + 1;
  cVar7 = (char)param_2;
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar7) + 1;
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((char)((uint)iVar4 >> 8) + cVar7,(char)iVar4)) + 1;
  pcVar5 = (char *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar6) + 1);
  *pcVar5 = *pcVar5 + cVar7;
  (&stack0x00000000)[unaff_ESI] = (&stack0x00000000)[unaff_ESI] + (char)((uint)param_3 >> 8);
  pcVar1 = (char *)(unaff_ESI * 2 + 0x42);
  *pcVar1 = *pcVar1 + cVar6;
  *param_3 = *param_3 + cVar7;
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  lVar3 = (longlong)*(int *)(((uint)pcVar5 ^ 0x40) + 99) * 0x6472616f;
  iVar4 = (int)lVar3;
  piVar8 = (int *)(iVar4 + 5);
  out(*(undefined4 *)(iVar4 + 1),(short)param_2);
  if (iVar4 == lVar3) {
    if ((undefined4 *)(iVar4 + 1) == (undefined4 *)0x0) {
      *(char *)param_9 = (char)*param_9 + (char)param_9;
      *(char *)param_9 = (char)*param_9 + (char)param_9;
      piVar8 = in_stack_00000000;
    }
    else {
      cVar6 = '\0';
      if (param_7 != '\0') {
        param_9 = (int *)FUN_0040379c((int)param_9,param_7,param_8,param_4,param_5);
        param_8 = extraout_ECX;
        cVar6 = extraout_DL;
      }
      iVar4 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_8);
      param_9[1] = iVar4;
      iVar4 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
      param_9[2] = iVar4;
      FUN_00423678((int)param_9,CONCAT22(extraout_var,3),(int)&PTR_FUN_0041f880);
      FUN_00423678((int)param_9,CONCAT22(extraout_var_00,0xe),(int)&PTR_FUN_0041f880);
      FUN_00423678((int)param_9,CONCAT22(extraout_var_01,2),(int)&PTR_FUN_0041fa30);
      piVar8 = param_9;
      if (cVar6 != '\0') {
        FUN_004037f4(param_9);
        *in_FS_OFFSET = param_4;
      }
    }
  }
  else {
    psubsb(in_MM7,*(undefined8 *)(param_2 + 0x64fffe01));
    puRam00000000 = (undefined1 *)register0x00000010;
  }
  return piVar8;
}



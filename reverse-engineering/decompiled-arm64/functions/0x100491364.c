// rea decompile_all
// name: FUN_100491364
// address: 0x100491364
// body: available
// range: 0x100491364-0x100491613 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100491364(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  Optional OVar4;
  undefined7 extraout_var;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long lVar10;
  code *pcVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auStack_a0 [8];
  long local_98;
  long lStack_90;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  
  local_68 = param_3;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lStack_90 = CONCAT71(extraout_var,OVar4.value);
  local_98 = *(long *)(lStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  local_88 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  lVar10 = *(long *)(param_4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar9 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_70 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_00;
  *param_1 = *param_2;
  lVar5 = 0;
  FUN_1004989ac();
  iVar1 = *(int *)(lVar5 + 0x14);
  lVar6 = 0;
  FUN_1004972d8(0,param_4,param_5);
  FUN_10023643c((long)param_2 + (long)iVar1,(long)param_1 + (long)*(int *)(lVar6 + 0x24),
                &DAT_1007790f0);
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar6 + 0x28)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(lVar5 + 0x18));
  local_80 = param_1;
  local_78 = param_5;
  FUN_100491614(lVar12,(long)param_2 + (long)*(int *)(lVar5 + 0x20),param_4,param_4,param_5);
  pcVar11 = *(code **)(lVar10 + 0x30);
  lVar7 = lVar12;
  (*pcVar11)(lVar12,1,param_4);
  if ((int)lVar7 == 1) {
    (**(code **)(lVar10 + 0x10))(lVar9,local_68,param_4);
    lVar7 = lVar12;
    (*pcVar11)(lVar12,1,param_4);
    if ((int)lVar7 != 1) {
      (**(code **)(local_98 + 8))(lVar12,lStack_90);
    }
  }
  else {
    (**(code **)(lVar10 + 0x20))(lVar9,lVar12,param_4);
  }
  puVar3 = local_80;
  pcVar13 = *(code **)(lVar10 + 0x20);
  (*pcVar13)((long)local_80 + (long)*(int *)(lVar6 + 0x30),lVar9,param_4);
  puVar2 = local_88;
  FUN_100491614(local_88,(long)param_2 + (long)*(int *)(lVar5 + 0x1c),param_4,param_4,local_78);
  FUN_100498d04(param_2);
  puVar8 = puVar2;
  (*pcVar11)(puVar2,1,param_4);
  lVar7 = local_70;
  if ((int)puVar8 == 1) {
    (*pcVar13)(local_70,local_68,param_4);
    puVar8 = puVar2;
    (*pcVar11)(puVar2,1,param_4);
    if ((int)puVar8 != 1) {
      (**(code **)(local_98 + 8))(puVar2,lStack_90);
    }
  }
  else {
    (**(code **)(lVar10 + 8))(local_68,param_4);
    lVar7 = local_70;
    (*pcVar13)(local_70,puVar2,param_4);
  }
  (*pcVar13)((long)puVar3 + (long)*(int *)(lVar6 + 0x2c),lVar7,param_4);
  return;
}


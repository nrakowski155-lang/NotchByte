// rea decompile_all
// name: FUN_10023b660
// address: 0x10023b660
// body: available
// range: 0x10023b660-0x10023b993 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023b660(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  Optional OVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined7 extraout_var;
  undefined1 *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar6;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  code *pcVar7;
  long unaff_x21;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  undefined1 *local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  
  lVar2 = 0;
  local_78 = param_2;
  local_70 = param_3;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar8 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar3 = 0xff;
  local_80 = lVar8;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar2 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,uVar3,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar4 = 0xff;
  local_98 = lVar2;
  local_88 = uVar3;
  _swift_getAssociatedTypeWitness(0xff,lVar2,uVar3,0x10068b0fc,&TargetProtocolRequirement_10068b114)
  ;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_a0 = CONCAT71(extraout_var,OVar1.value);
  local_a8 = *(long *)(lStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar6 = (undefined1 *)(lVar8 - extraout_x8_00);
  lVar9 = *(long *)(lVar4 + -8);
  local_90 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = (long)puVar6 - extraout_x8_01;
  lVar2 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar10 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar3 = param_4;
  (**(code **)(param_5 + 0x38))(param_4,param_5);
  *param_1 = (char)uVar3;
  FUN_10044b250(local_78,local_70);
  lVar2 = local_80;
  uVar3 = local_88;
  puVar6 = local_90;
  if (unaff_x21 == 0) {
    local_b0 = param_4;
    local_78 = lVar8;
    local_70 = lVar10 - extraout_x12;
    FUN_10023d530(lVar10);
    lVar8 = local_70;
    FUN_10023d79c(lVar10,local_70);
    lVar10 = 0;
    FUN_1004220ac();
    FUN_10023d7e0(lVar8 + *(int *)(lVar10 + 0x28),lVar2);
    lVar10 = local_98;
    _swift_getAssociatedConformanceWitness
              (local_98,uVar3,lVar4,0x10068b0fc,&TargetProtocolRequirement_10068b104);
    (**(code **)(lVar10 + 0x38))(puVar6,lVar2,lVar4,lVar10);
    puVar5 = puVar6;
    (**(code **)(lVar9 + 0x30))(puVar6,1,lVar4);
    if ((int)puVar5 == 1) {
      (**(code **)(local_a8 + 8))(puVar6,lStack_a0);
      FUN_10023d824();
      _swift_allocError(&DAT_10071cc68,puVar6,0,0);
      *puVar6 = 1;
      _swift_willThrow();
      FUN_10023d864(lVar8);
    }
    else {
      FUN_10023d864(lVar8);
      lVar2 = local_78;
      pcVar7 = *(code **)(lVar9 + 0x20);
      (*pcVar7)(local_78,puVar6,lVar4);
      lVar8 = 0;
      FUN_10023cd14(0,local_b0,param_5);
      (*pcVar7)(param_1 + *(int *)(lVar8 + 0x24),lVar2,lVar4);
    }
  }
  return;
}


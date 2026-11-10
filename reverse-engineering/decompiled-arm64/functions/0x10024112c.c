// rea decompile_all
// name: FUN_10024112c
// address: 0x10024112c
// body: available
// range: 0x10024112c-0x1002413a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10024112c(code *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x8;
  code *pcVar7;
  code *pcVar8;
  long unaff_x20;
  long unaff_x21;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  code *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar5 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = *(long *)(param_3 + 0x18);
  uVar1 = 0xff;
  local_a8 = param_1;
  local_a0 = param_4;
  local_98 = param_6;
  _swift_getAssociatedTypeWitness(0xff,lVar2,uVar5,0x10068af34,&TargetProtocolRequirement_10068af44)
  ;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar5,uVar1,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar3 = 0;
  FUN_10023cd14(0,uVar1,lVar2);
  pcVar7 = *(code **)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(pcVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_90 = (long)&local_c0 - extraout_x8;
  FUN_10026c308(auStack_88,param_2,param_3,param_5,&PTR_PTR_10071cd30,param_7);
  if (unaff_x21 == 0) {
    puVar4 = auStack_88;
    local_b0 = unaff_x21;
    FUN_10003655c(puVar4,local_70);
    local_b8 = puVar4;
    (**(code **)(pcVar7 + 0x10))(local_90,unaff_x20 + *(int *)(param_3 + 0x24),lVar3);
    local_c0 = (long)*(int *)(lVar3 + 0x24);
    uVar5 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,lVar2,uVar1,0x10068b040,&TargetProtocolRequirement_10068b068);
    _swift_getAssociatedConformanceWitness
              (lVar2,uVar1,uVar5,0x10068b040,&TargetProtocolRequirement_10068b048);
    uVar1 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,lVar2,uVar5,0x10068b0fc,&TargetProtocolRequirement_10068b114);
    _swift_getAssociatedConformanceWitness
              (lVar2,uVar5,uVar1,0x10068b0fc,&TargetProtocolRequirement_10068b104);
    lVar3 = local_c0;
    pcVar8 = *(code **)(lVar2 + 0x70);
    lVar6 = 0;
    _swift_checkMetadataState(0,uVar1);
    pcVar7 = local_a8;
    (*pcVar8)(local_a8,local_b8,local_a0,local_70,local_98,uStack_68,lVar6,lVar2);
    if (local_b0 == 0) {
      (**(code **)(*(long *)(lVar6 + -8) + 8))(local_90 + lVar3,lVar6);
      FUN_100009f08(auStack_88);
    }
    else {
      (**(code **)(*(long *)(lVar6 + -8) + 8))(local_90 + lVar3,lVar6);
      FUN_100009f08(auStack_88);
      pcVar7 = pcVar8;
    }
  }
  return (uint)pcVar7 & 1;
}


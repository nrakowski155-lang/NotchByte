// rea decompile_all
// name: FUN_100240d38
// address: 0x100240d38
// body: available
// range: 0x100240d38-0x10024112b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010024105c) */

undefined * FUN_100240d38(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  Optional OVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long lVar6;
  undefined7 extraout_var;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long unaff_x21;
  long lVar10;
  code *pcVar11;
  undefined1 *puVar12;
  undefined8 local_f0;
  undefined *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = *(long *)(param_2 + 0x18);
  uVar2 = 0xff;
  local_c8 = param_1;
  local_c0 = param_3;
  local_b8 = param_4;
  _swift_getAssociatedTypeWitness(0xff,lVar3,uVar4,0x10068af34,&TargetProtocolRequirement_10068af44)
  ;
  _swift_getAssociatedConformanceWitness
            (lVar3,uVar4,uVar2,0x10068af34,&TargetProtocolRequirement_10068af3c);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar3,uVar2,0x10068b040,&TargetProtocolRequirement_10068b068)
  ;
  lVar6 = lVar3;
  _swift_getAssociatedConformanceWitness
            (lVar3,uVar2,uVar4,0x10068b040,&TargetProtocolRequirement_10068b048);
  puVar5 = (undefined *)0x0;
  local_e0 = lVar6;
  _swift_getAssociatedTypeWitness(0,lVar6,uVar4,0x10068b0fc,&TargetProtocolRequirement_10068b11c);
  lVar10 = *(long *)(puVar5 + -8);
  local_e8 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0xff;
  FUN_10023d9bc(0xff,uVar2,lVar3);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  puVar5 = *(undefined **)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(puVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined1 *)(((long)&local_f0 - extraout_x8) - extraout_x8_00);
  local_d0 = *(long *)(lVar6 + -8);
  local_d8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_10026c308(auStack_88,local_c8,param_2,local_c0,&PTR_PTR_10071cd30,local_b8);
  lVar3 = local_e0;
  if (unaff_x21 == 0) {
    local_c8 = lVar10;
    local_c0 = uVar4;
    local_b8 = (long)&local_f0 - extraout_x8;
    (**(code **)(puVar5 + 0x10))(puVar12);
    lVar6 = local_d8;
    puVar7 = puVar12;
    (**(code **)(local_d0 + 0x30))(puVar12,1,local_d8);
    if ((int)puVar7 == 1) {
      (**(code **)(puVar5 + 8))(puVar12,CONCAT71(extraout_var,OVar1.value));
      FUN_10023d824();
      puVar5 = &DAT_10071cc68;
      _swift_allocError(&DAT_10071cc68,puVar12,0,0);
      *puVar12 = 4;
      puVar8 = puVar5;
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,puVar8,0,0);
      *(undefined8 *)(puVar8 + 0x58) = 0;
      *(undefined8 *)(puVar8 + 0x50) = 0;
      *(undefined8 *)(puVar8 + 0x68) = 0;
      *(undefined8 *)(puVar8 + 0x60) = 0;
      *(undefined8 *)(puVar8 + 0x70) = 0;
      local_90 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      *(undefined8 *)(puVar8 + 0x90) = 0;
      *(undefined8 *)(puVar8 + 0x88) = 0;
      *(undefined8 *)(puVar8 + 0x98) = 0;
      *puVar8 = 1;
      *(undefined8 *)(puVar8 + 0x10) = 0;
      *(undefined8 *)(puVar8 + 8) = 0;
      *(undefined8 *)(puVar8 + 0x20) = 0;
      *(undefined8 *)(puVar8 + 0x18) = 0;
      *(undefined **)(puVar8 + 0x28) = puVar5;
      *(undefined8 *)(puVar8 + 0x38) = 0;
      *(undefined8 *)(puVar8 + 0x30) = 0;
      *(undefined8 *)(puVar8 + 0x48) = 0;
      *(undefined8 *)(puVar8 + 0x40) = 0;
      *(undefined8 *)(puVar8 + 0x80) = 0;
      *(undefined8 *)(puVar8 + 0x78) = 0;
      FUN_100235f2c(&local_b0);
      _swift_willThrow();
      FUN_100009f08(auStack_88);
    }
    else {
      (**(code **)(local_d0 + 0x20))((long)puVar12 - extraout_x8_01,puVar12,lVar6);
      local_f0 = uStack_68;
      puVar7 = auStack_88;
      FUN_10003655c(puVar7,local_70);
      pcVar11 = *(code **)(lVar3 + 0x78);
      uVar4 = 0;
      _swift_checkMetadataState(0,local_c0);
      lVar10 = local_b8;
      (*pcVar11)(local_b8,puVar7,local_70,local_f0,uVar4,lVar3);
      puVar8 = local_e8;
      _swift_getAssociatedConformanceWitness
                (lVar3,uVar4,local_e8,0x10068b0fc,&TargetProtocolRequirement_10068b10c);
      puVar9 = puVar8;
      (**(code **)(lVar3 + 8))(puVar8,lVar3);
      puVar5 = puVar9;
      FUN_10023da30();
      FUN_1000863a4(puVar9,lVar3);
      (**(code **)(local_c8 + 8))(lVar10,puVar8);
      (**(code **)(local_d0 + 8))((long)puVar12 - extraout_x8_01,lVar6);
      FUN_100009f08(auStack_88);
    }
  }
  return puVar5;
}


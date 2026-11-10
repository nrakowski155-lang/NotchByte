// rea decompile_all
// name: FUN_100149b68
// address: 0x100149b68
// body: available
// range: 0x100149b68-0x100149db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100149b68(undefined8 param_1,byte param_2,long param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar8;
  byte *pbVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  code *pcVar13;
  byte abStack_e0 [8];
  byte *apbStack_d8 [4];
  undefined8 local_b8 [2];
  undefined8 uStack_a1;
  undefined8 local_90 [2];
  undefined8 uStack_79;
  
  puVar3 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  pbVar9 = abStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_10006ca48();
  lVar12 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = (long)pbVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  Foundation::UUID::init();
  *(byte *)(lVar10 + *(int *)(lVar4 + 0x14)) = param_2 & 1;
  puVar6 = (undefined8 *)(lVar10 + *(int *)(lVar4 + 0x18));
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined8 *)(lVar10 + *(int *)(lVar4 + 0x1c)) = param_1;
  uVar8 = *(undefined8 *)(param_3 + 0xc0);
  uVar5 = uVar8;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(uVar8);
  FUN_10014a9a4(lVar10,pbVar9);
  pcVar13 = *(code **)(lVar12 + 0x38);
  (*pcVar13)(pbVar9,0,1,lVar4);
  puVar3 = &DAT_1006209d0;
  _swift_getKeyPath(&DAT_1006209d0);
  puVar6 = &DAT_10075e690;
  apbStack_d8[1] = (byte *)uVar5;
  apbStack_d8[2] = pbVar9;
  local_90[0] = uVar5;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_withMutation
            (local_90,puVar3,FUN_1000d5afc,abStack_e0,PTR___type_metadata_for____1007028d0 + 8,
             puVar6);
  _swift_release(puVar3);
  FUN_100009a38(pbVar9,&DAT_100764368);
  _swift_release(uVar5);
  pcVar1 = *(code **)(param_3 + 8);
  FUN_10014a9a4(lVar10,pbVar9);
  pbVar7 = pbVar9;
  (*pcVar13)(pbVar9,0,1,lVar4);
  uVar5 = *(undefined8 *)(param_3 + 0x60);
  uVar8 = *(undefined8 *)(param_3 + 0x68);
  uVar11 = *(undefined8 *)(param_3 + 0x70);
  uVar2 = *(undefined1 *)(param_3 + 0x78);
  FUN_100064670();
  FUN_10049b258(local_b8,uVar5,uVar8,uVar11,uVar2,&DAT_10070b748,pbVar7);
  local_90[0] = local_b8[0];
  uStack_79 = uStack_a1;
  FUN_100014dc4(local_90);
  (*pcVar1)(pbVar9,uStack_79._4_1_);
  FUN_100009a38(pbVar9,&DAT_100764368);
  FUN_10014a9f0(lVar10);
  return;
}


// rea decompile_all
// name: FUN_100033224
// address: 0x100033224
// body: available
// range: 0x100033224-0x1000335eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000333d4) */

void FUN_100033224(undefined8 *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  UUID UVar4;
  Date DVar5;
  undefined *puVar6;
  undefined *puVar7;
  ModelContext *this;
  Animation AVar8;
  Animation AVar9;
  code *pcVar10;
  undefined8 uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 auStack_b0 [16];
  undefined8 auStack_a0 [2];
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  long local_80;
  undefined *puStack_78;
  undefined8 local_70 [2];
  
  UVar4 = Foundation::UUID::typeMetadataAccessor();
  lVar16 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar13 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  lVar12 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar15 = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = puVar15;
  if (*(char *)(param_1 + 1) == '\x01') {
    uVar14 = *param_1;
    local_80 = lVar16;
    puStack_78 = UVar4.unknown;
    Foundation::Date::init();
    puVar6 = &DAT_100612cc8;
    local_70[0] = uVar14;
    _swift_getKeyPath(&DAT_100612cc8);
    local_88 = puVar15;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 *)(puVar15 + -0x10) = uVar14;
    *(undefined1 **)(puVar15 + -8) = puVar15;
    puVar7 = &DAT_10075ee28;
    FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
    Observation::ObservationRegistrar::_withMutation
              (local_70,puVar6,FUN_100034748,puVar15 + -0x20,
               PTR___type_metadata_for____1007028d0 + 8,puVar7);
    _swift_release(puVar6);
    puVar3 = local_88;
    (**(code **)(lVar12 + 8))(puVar15,DVar5.unknown);
    this = (ModelContext *)0x0;
    FUN_10009aa80();
    FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
    (extension_SwiftData)::SwiftData::PersistentModel::_get_modelContext();
    UVar4.unknown = puStack_78;
    lVar16 = local_80;
    if (this != (ModelContext *)0x0) {
      SwiftData::ModelContext::_save(this);
      UVar4.unknown = puStack_78;
      lVar16 = local_80;
      _swift_release(this);
    }
  }
  if (DAT_100759ac0 != -1) {
    _swift_once(&DAT_100759ac0,FUN_100015dac);
  }
  AVar8.unknown = DAT_100782a60;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined8 **)(puVar3 + -0x10) = param_1;
  _swift_retain(AVar8.unknown);
  SwiftUI::_withAnimation();
  _swift_release();
  AVar8 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar8);
  AVar9 = SwiftUI::Animation::delay(0.3,AVar8);
  _swift_release(AVar8.unknown);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined8 **)(puVar3 + -0x10) = param_1;
  SwiftUI::_withAnimation();
  _swift_release(AVar9.unknown);
  pcVar1 = (code *)param_1[0xf];
  uVar14 = param_1[0x10];
  uVar2 = *(undefined1 *)(param_1 + 0x11);
  FUN_1000086e8(pcVar1,uVar14,uVar2);
  pcVar10 = pcVar1;
  uVar11 = uVar14;
  FUN_1001867cc(pcVar1,uVar14,uVar2);
  FUN_1000087c0(pcVar1,uVar14,uVar2);
  lVar12 = 0;
  FUN_1000337ac();
  FUN_1001867ac(puVar13);
  (*pcVar10)(puVar13);
  _swift_release(uVar11);
  (**(code **)(lVar16 + 8))(puVar13,UVar4.unknown);
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x44));
  pcVar1 = (code *)*param_1;
  uVar14 = param_1[1];
  uVar2 = *(undefined1 *)(param_1 + 2);
  FUN_1000086e8(pcVar1,uVar14,uVar2);
  pcVar10 = pcVar1;
  uVar11 = uVar14;
  FUN_1001867f4(pcVar1,uVar14,uVar2);
  FUN_1000087c0(pcVar1,uVar14,uVar2);
  (*pcVar10)();
  _swift_release(uVar11);
  return;
}


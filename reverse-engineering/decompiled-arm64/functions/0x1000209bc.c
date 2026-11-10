// rea decompile_all
// name: FUN_1000209bc
// address: 0x1000209bc
// body: available
// range: 0x1000209bc-0x100020bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000209bc(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  TaskPriority TVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long extraout_x8;
  long unaff_x20;
  undefined1 auStack_c0 [16];
  long alStack_b0 [2];
  undefined1 auStack_a0 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  undefined8 uStack_79;
  
  puVar3 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = auStack_a0 + lVar1;
  *(undefined **)(unaff_x20 + 0x10) = PTR___swiftEmptySetSingleton_1007028f8;
  if (DAT_100759c40 != -1) {
    _swift_once(&DAT_100759c40,FUN_1001406e8);
  }
  uVar2 = DAT_100782c48;
  _swift_retain(DAT_100782c48);
  FUN_10049d5a4(&stack0xffffffffffffff70);
  _swift_release(uVar2);
  *(ulong *)(unaff_x20 + 0x20) = CONCAT17(local_81,uStack_88);
  *(undefined8 *)(unaff_x20 + 0x18) = in_stack_ffffffffffffff70;
  *(undefined8 *)(unaff_x20 + 0x2f) = uStack_79;
  *(ulong *)(unaff_x20 + 0x27) = CONCAT71(uStack_80,local_81);
  *(undefined8 *)(unaff_x20 + 0x38) = 0;
  Observation::ObservationRegistrar::init();
  TVar4 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar4.unknown + -8) + 0x38))(puVar5,1,1,TVar4.unknown);
  puVar3 = &DAT_100704fb0;
  _swift_allocObject(&DAT_100704fb0,0x28,7);
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(long *)(puVar3 + 0x20) = unaff_x20;
  _swift_retain();
  FUN_1001abae0(puVar5,&DAT_10075f360,puVar3);
  puVar3 = &DAT_1006124e8;
  _swift_getKeyPath(&DAT_1006124e8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)((long)alStack_b0 + lVar1) = unaff_x20;
  *(undefined1 **)((long)alStack_b0 + lVar1 + 8) = puVar5;
  puVar6 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1000212a8,auStack_c0 + lVar1,
             PTR___type_metadata_for____1007028d0 + 8,puVar6);
  _swift_release(puVar3);
  _swift_release(puVar5);
  return;
}


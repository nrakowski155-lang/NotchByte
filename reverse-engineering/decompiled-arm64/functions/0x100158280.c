// rea decompile_all
// name: FUN_100158280
// address: 0x100158280
// body: available
// range: 0x100158280-0x10015837f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100158280(void)

{
  undefined *puVar1;
  long lVar2;
  TaskPriority TVar3;
  long extraout_x8;
  
  puVar1 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar2 = 0;
  FUN_100158918();
  _swift_allocObject();
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined **)(lVar2 + 0x18) = puVar1;
  Observation::ObservationRegistrar::init();
  TVar3 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar3.unknown + -8) + 0x38))
            (&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,TVar3.unknown
            );
  puVar1 = &DAT_100713ae8;
  _swift_allocObject(&DAT_100713ae8,0x28,7);
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(long *)(puVar1 + 0x20) = lVar2;
  _swift_retain(lVar2);
  FUN_1001abb1c(&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_100769b38
                ,puVar1);
  _swift_release();
  FUN_1001589b0();
  DAT_100782cc8 = lVar2;
  return;
}


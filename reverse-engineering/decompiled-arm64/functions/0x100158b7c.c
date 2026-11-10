// rea decompile_all
// name: FUN_100158b7c
// address: 0x100158b7c
// body: available
// range: 0x100158b7c-0x100158c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100158b7c(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  TaskPriority TVar2;
  undefined *puVar3;
  long extraout_x8;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [24];
  
  puVar1 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar2.unknown + -8) + 0x38))
            (auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,TVar2.unknown);
  puVar1 = &DAT_100713b10;
  _swift_allocObject(&DAT_100713b10,0x18,7);
  _swift_beginAccess(param_2 + 0x10,auStack_48,0,0);
  param_2 = param_2 + 0x10;
  _swift_weakLoadStrong(param_2);
  _swift_weakInit(puVar1 + 0x10,param_2);
  _swift_release(param_2);
  puVar3 = &DAT_100713b60;
  _swift_allocObject(&DAT_100713b60,0x28,7);
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined **)(puVar3 + 0x20) = puVar1;
  FUN_1001abc80(auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_100769b68,puVar3);
  _swift_release();
  return;
}


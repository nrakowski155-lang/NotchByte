// rea decompile_all
// name: FUN_10049adbc
// address: 0x10049adbc
// body: available
// range: 0x10049adbc-0x10049aec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049adbc(long param_1,MainActor *param_2)

{
  undefined *puVar1;
  TaskPriority TVar2;
  MainActor *pMVar3;
  MainActor *pMVar4;
  long extraout_x8;
  
  puVar1 = &DAT_100779798;
  FUN_1001be828();
  if (*(char *)(param_1 + *(int *)(puVar1 + 0x28)) == '\x01') {
    puVar1 = &DAT_100778de8;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
    TVar2 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar2.unknown + -8) + 0x38))
              (&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,
               TVar2.unknown);
    pMVar3 = Swift::MainActor::typeMetadataAccessor();
    pMVar4 = param_2;
    _swift_retain();
    pMVar3 = Swift::MainActor::get_shared(pMVar3,pMVar4);
    pMVar4 = pMVar3;
    FUN_10048af9c();
    puVar1 = &DAT_10073d4b0;
    _swift_allocObject(&DAT_10073d4b0,0x28,7);
    *(MainActor **)(puVar1 + 0x10) = pMVar3;
    *(MainActor **)(puVar1 + 0x18) = pMVar4;
    *(MainActor **)(puVar1 + 0x20) = param_2;
    FUN_100499318(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                  &DAT_100779848,puVar1);
    _swift_release();
  }
  return;
}


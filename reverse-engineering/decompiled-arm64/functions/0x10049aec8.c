// rea decompile_all
// name: FUN_10049aec8
// address: 0x10049aec8
// body: available
// range: 0x10049aec8-0x10049afeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049aec8(long param_1,MainActor *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  TaskPriority TVar3;
  MainActor *pMVar4;
  MainActor *pMVar5;
  long extraout_x8;
  
  lVar1 = 0;
  FUN_1004972d8(0,param_3,param_4);
  if (*(char *)(param_1 + *(int *)(lVar1 + 0x28)) == '\x01') {
    puVar2 = &DAT_100778de8;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
    TVar3 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar3.unknown + -8) + 0x38))
              (&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,
               TVar3.unknown);
    pMVar4 = Swift::MainActor::typeMetadataAccessor();
    pMVar5 = param_2;
    _swift_retain();
    pMVar4 = Swift::MainActor::get_shared(pMVar4,pMVar5);
    pMVar5 = pMVar4;
    FUN_10048af9c();
    puVar2 = &DAT_10073d460;
    _swift_allocObject(&DAT_10073d460,0x38,7);
    *(MainActor **)(puVar2 + 0x10) = pMVar4;
    *(MainActor **)(puVar2 + 0x18) = pMVar5;
    *(undefined8 *)(puVar2 + 0x20) = param_3;
    *(undefined8 *)(puVar2 + 0x28) = param_4;
    *(MainActor **)(puVar2 + 0x30) = param_2;
    FUN_100499318(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                  &DAT_100779820,puVar2);
    _swift_release();
  }
  return;
}


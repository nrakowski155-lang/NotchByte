// rea decompile_all
// name: FUN_1001b1230
// address: 0x1001b1230
// body: available
// range: 0x1001b1230-0x1001b13a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001b1230(undefined8 param_1,undefined8 param_2,MainActor *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,byte param_7)

{
  undefined *puVar1;
  TaskPriority TVar2;
  MainActor *pMVar3;
  undefined8 *puVar4;
  long extraout_x8;
  
  puVar1 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar2.unknown + -8) + 0x38))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,TVar2.unknown
            );
  pMVar3 = Swift::MainActor::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_100702f18;
  _swift_retain(param_2);
  pMVar3 = Swift::MainActor::get_shared(pMVar3,param_3);
  puVar4 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar1,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar1 = &DAT_100717030;
  _swift_allocObject(&DAT_100717030,0x49,7);
  *(MainActor **)(puVar1 + 0x10) = pMVar3;
  *(undefined8 **)(puVar1 + 0x18) = puVar4;
  *(undefined8 *)(puVar1 + 0x20) = param_2;
  *(MainActor **)(puVar1 + 0x28) = param_3;
  *(undefined8 *)(puVar1 + 0x30) = param_4;
  puVar1[0x38] = (byte)param_5 & 1;
  puVar1[0x39] = (byte)((ulong)param_5 >> 8) & 1;
  puVar1[0x3a] = (byte)((ulong)param_5 >> 0x10) & 1;
  *(undefined8 *)(puVar1 + 0x40) = param_6;
  puVar1[0x48] = param_7 & 1;
  FUN_1001abb38(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_10076c060
                ,puVar1,&DAT_100716e50,PTR___type_metadata_for____1007028d0 + 8,&DAT_10076c008);
  _swift_release();
  return;
}


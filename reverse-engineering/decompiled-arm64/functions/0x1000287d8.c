// rea decompile_all
// name: FUN_1000287d8
// address: 0x1000287d8
// body: available
// range: 0x1000287d8-0x10002893f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000287d8(long param_1)

{
  undefined *puVar1;
  TaskPriority TVar2;
  MainActor *pMVar3;
  undefined8 *puVar4;
  long extraout_x8;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  lVar9 = *(long *)(param_1 + -8);
  lVar7 = *(long *)(lVar9 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = &stack0xffffffffffffffb0 + -(lVar7 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar8 = (long)puVar6 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar2.unknown + -8) + 0x38))(lVar8,1,1,TVar2.unknown);
  (**(code **)(lVar9 + 0x10))(puVar6);
  pMVar3 = Swift::MainActor::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_100702f18;
  pMVar3 = Swift::MainActor::get_shared(pMVar3,pMVar3);
  puVar4 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar1,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  uVar5 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar10 = uVar5 + 0x30 & (uVar5 ^ 0xffffffffffffffff);
  puVar1 = &DAT_100705250;
  _swift_allocObject(&DAT_100705250,uVar10 + lVar7,uVar5 | 7);
  *(MainActor **)(puVar1 + 0x10) = pMVar3;
  *(undefined8 **)(puVar1 + 0x18) = puVar4;
  uVar11 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(puVar1 + 0x28) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(puVar1 + 0x20) = uVar11;
  (**(code **)(lVar9 + 0x20))(puVar1 + uVar10,puVar6,param_1);
  FUN_1001abae0(lVar8,&DAT_10075f758,puVar1);
  _swift_release();
  return;
}


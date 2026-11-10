// rea decompile_all
// name: FUN_1001b0ab8
// address: 0x1001b0ab8
// body: available
// range: 0x1001b0ab8-0x1001b0bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b0bf8 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b0ab8(void)

{
  DispatchWorkItemFlags DVar1;
  ulong uVar2;
  DispatchQoS DVar3;
  DispatchTime DVar4;
  ulong uVar5;
  undefined *puVar6;
  MainActor *pMVar7;
  undefined8 *puVar8;
  UnownedSerialExecutor UVar9;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined4 in_w6;
  long lVar10;
  long unaff_x22;
  
  *(undefined4 *)(unaff_x22 + 0xd8) = in_w6;
  *(undefined8 *)(unaff_x22 + 0x58) = in_x4;
  *(undefined8 *)(unaff_x22 + 0x60) = in_x5;
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x68) = DVar1.unknown;
  lVar10 = *(long *)(DVar1.unknown + -8);
  *(long *)(unaff_x22 + 0x70) = lVar10;
  uVar2 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x78) = uVar2;
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x80) = DVar3.unknown;
  lVar10 = *(long *)(DVar3.unknown + -8);
  *(long *)(unaff_x22 + 0x88) = lVar10;
  uVar2 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x90) = uVar2;
  DVar4 = Dispatch::DispatchTime::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x98) = DVar4.unknown;
  lVar10 = *(long *)(DVar4.unknown + -8);
  *(long *)(unaff_x22 + 0xa0) = lVar10;
  uVar2 = *(long *)(lVar10 + 0x40) + 0xf;
  uVar5 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa8) = uVar5;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xb0) = uVar2;
  puVar6 = &DAT_10075f140;
  FUN_1000025c4();
  uVar2 = *(long *)(*(long *)(puVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xb8) = uVar2;
  pMVar7 = Swift::MainActor::typeMetadataAccessor();
  puVar6 = PTR_typeMetadataAccessor_100702f18;
  *(MainActor **)(unaff_x22 + 0xc0) = pMVar7;
  pMVar7 = Swift::MainActor::get_shared(pMVar7,pMVar7);
  *(MainActor **)(unaff_x22 + 200) = pMVar7;
  puVar8 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar6,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  *(undefined8 **)(unaff_x22 + 0xd0) = puVar8;
  UVar9 = Swift::Actor::get_unownedExecutor();
  _swift_task_switch(FUN_1001b0bfc,UVar9.unknown,puVar8);
  return;
}


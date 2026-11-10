// rea decompile_all
// name: FUN_100135710
// address: 0x100135710
// body: available
// range: 0x100135710-0x10013581f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013581c to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100135710(void)

{
  undefined *puVar1;
  DispatchWorkItemFlags DVar2;
  ulong uVar3;
  DispatchQoS DVar4;
  MainActor *pMVar5;
  undefined8 *puVar6;
  UnownedSerialExecutor UVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar8;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x60) = in_x6;
  *(undefined8 *)(unaff_x22 + 0x68) = in_x7;
  *(undefined8 *)(unaff_x22 + 0x50) = in_x4;
  *(undefined8 *)(unaff_x22 + 0x58) = in_x5;
  *(undefined8 *)(unaff_x22 + 0x48) = in_x3;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x70) = DVar2.unknown;
  lVar8 = *(long *)(DVar2.unknown + -8);
  *(long *)(unaff_x22 + 0x78) = lVar8;
  uVar3 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x80) = uVar3;
  DVar4 = Dispatch::DispatchQoS::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x88) = DVar4.unknown;
  lVar8 = *(long *)(DVar4.unknown + -8);
  *(long *)(unaff_x22 + 0x90) = lVar8;
  uVar3 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x98) = uVar3;
  lVar8 = 0;
  FUN_10013626c();
  lVar8 = *(long *)(lVar8 + -8);
  *(long *)(unaff_x22 + 0xa0) = lVar8;
  lVar8 = *(long *)(lVar8 + 0x40);
  *(long *)(unaff_x22 + 0xa8) = lVar8;
  uVar3 = lVar8 + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xb0) = uVar3;
  pMVar5 = Swift::MainActor::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_100702f18;
  pMVar5 = Swift::MainActor::get_shared(pMVar5,pMVar5);
  *(MainActor **)(unaff_x22 + 0xb8) = pMVar5;
  puVar6 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar1,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  UVar7 = Swift::Actor::get_unownedExecutor();
  *(undefined **)(unaff_x22 + 0xc0) = UVar7.unknown;
  *(undefined8 **)(unaff_x22 + 200) = puVar6;
  _swift_task_switch(FUN_100135820,UVar7.unknown,puVar6);
  return;
}


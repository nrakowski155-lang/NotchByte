// rea decompile_all
// name: FUN_100556480
// address: 0x100556480
// body: available
// range: 0x100556480-0x1005567df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100556480(undefined8 *param_1)

{
  MainActor MVar1;
  undefined2 uVar2;
  int iVar3;
  uint3 uVar4;
  MainActor *this;
  MainActor *pMVar5;
  MainActor *pMVar6;
  undefined *puVar7;
  Binding BVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  MainActor *unaff_x20;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_c0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  this = Swift::MainActor::typeMetadataAccessor();
  pMVar5 = unaff_x20;
  FUN_100553c44();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar5);
  pMVar5 = pMVar6;
  FUN_100553cc8();
  puVar7 = &DAT_100743030;
  _swift_allocObject(&DAT_100743030,0x53,7);
  *(MainActor **)(puVar7 + 0x10) = pMVar6;
  *(MainActor **)(puVar7 + 0x18) = pMVar5;
  uVar14 = *(undefined8 *)unaff_x20;
  uVar16 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x10);
  *(undefined8 *)(puVar7 + 0x28) = *(undefined8 *)(unaff_x20 + 8);
  *(undefined8 *)(puVar7 + 0x20) = uVar14;
  *(undefined8 *)(puVar7 + 0x38) = uVar16;
  *(undefined8 *)(puVar7 + 0x30) = uVar15;
  uVar14 = *(undefined8 *)(unaff_x20 + 0x20);
  *(undefined8 *)(puVar7 + 0x48) = *(undefined8 *)(unaff_x20 + 0x28);
  *(undefined8 *)(puVar7 + 0x40) = uVar14;
  *(undefined4 *)(puVar7 + 0x4f) = *(undefined4 *)(unaff_x20 + 0x2f);
  pMVar6 = unaff_x20;
  FUN_100553c44();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar6);
  puVar7 = &DAT_100743058;
  _swift_allocObject(&DAT_100743058,0x53,7);
  *(MainActor **)(puVar7 + 0x10) = pMVar6;
  *(MainActor **)(puVar7 + 0x18) = pMVar5;
  uVar14 = *(undefined8 *)unaff_x20;
  uVar16 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x10);
  *(undefined8 *)(puVar7 + 0x28) = *(undefined8 *)(unaff_x20 + 8);
  *(undefined8 *)(puVar7 + 0x20) = uVar14;
  *(undefined8 *)(puVar7 + 0x38) = uVar16;
  *(undefined8 *)(puVar7 + 0x30) = uVar15;
  uVar14 = *(undefined8 *)(unaff_x20 + 0x20);
  *(undefined8 *)(puVar7 + 0x48) = *(undefined8 *)(unaff_x20 + 0x28);
  *(undefined8 *)(puVar7 + 0x40) = uVar14;
  *(undefined4 *)(puVar7 + 0x4f) = *(undefined4 *)(unaff_x20 + 0x2f);
  SwiftUI::Binding::init();
  uVar14 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x28);
  uVar2 = *(undefined2 *)(unaff_x20 + 0x30);
  MVar1 = unaff_x20[0x32];
  uVar4 = *(uint3 *)(unaff_x20 + 0x30);
  FUN_100553cbc(uVar14,uVar15,uVar2,MVar1);
  uVar12 = (ulong)uVar4;
  local_c0 = uVar14;
  uVar16 = uVar15;
  FUN_1005541bc(uVar14,uVar15,uVar12);
  FUN_100553d10(uVar14,uVar15,uVar2,MVar1);
  BVar8.unknown = &DAT_100780e80;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar8);
  if (((uint)uVar16 >> 8 & 1) != 0) {
    _swift_bridgeObjectRetain(local_c0);
    FUN_100553e90(local_a8,local_a0,local_c0);
    _swift_bridgeObjectRelease(local_a0);
    _swift_bridgeObjectRelease(local_c0);
    local_a0 = local_c0;
    local_c0 = local_a8;
  }
  _swift_bridgeObjectRelease(local_a0);
  FUN_100553cbc(uVar14,uVar15,uVar2,MVar1);
  _swift_retain(local_90);
  _swift_retain(uStack_88);
  _swift_bridgeObjectRetain(uStack_78);
  _swift_bridgeObjectRetain(uStack_68);
  uVar16 = uVar14;
  uVar11 = uVar15;
  FUN_1005541bc(uVar14,uVar15,uVar12);
  FUN_100553d10(uVar14,uVar15,uVar2,MVar1);
  _swift_bridgeObjectRelease(uVar16);
  puVar7 = &DAT_100743080;
  _swift_allocObject(&DAT_100743080,0x43,7);
  uVar14 = *(undefined8 *)unaff_x20;
  uVar16 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x10);
  *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(unaff_x20 + 8);
  *(undefined8 *)(puVar7 + 0x10) = uVar14;
  *(undefined8 *)(puVar7 + 0x28) = uVar16;
  *(undefined8 *)(puVar7 + 0x20) = uVar15;
  uVar14 = *(undefined8 *)(unaff_x20 + 0x20);
  *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)(unaff_x20 + 0x28);
  *(undefined8 *)(puVar7 + 0x30) = uVar14;
  *(undefined4 *)(puVar7 + 0x3f) = *(undefined4 *)(unaff_x20 + 0x2f);
  puVar9 = &DAT_100780ea8;
  FUN_1001be828();
  puVar10 = &DAT_100780eb0;
  FUN_1001be828();
  uVar12 = (ulong)*(byte *)(*(long *)(puVar10 + -8) + 0x50);
  uVar13 = uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar9,uVar13 + *(long *)(*(long *)(puVar10 + -8) + 0x48),uVar12 | 7);
  *(undefined8 *)(puVar9 + 0x18) = 2;
  *(undefined8 *)(puVar9 + 0x10) = 1;
  FUN_100553c44();
  Foundation::UUID::init();
  iVar3 = *(int *)(puVar10 + 0x24);
  *(undefined8 *)(puVar9 + (long)iVar3 + uVar13) = 0;
  *(undefined8 *)((long)(puVar9 + (long)iVar3 + uVar13) + 8) = 0xe000000000000000;
  *(undefined8 *)(puVar9 + (long)*(int *)(puVar10 + 0x28) + uVar13) = local_c0;
  _swift_bridgeObjectRelease(uStack_68);
  _swift_bridgeObjectRelease(uStack_78);
  _swift_release(uStack_88);
  _swift_release(local_90);
  *param_1 = puVar9;
  param_1[1] = local_90;
  param_1[2] = uStack_88;
  param_1[3] = local_80;
  param_1[4] = uStack_78;
  param_1[5] = local_70;
  param_1[6] = uStack_68;
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)((long)param_1 + 0x39) = (byte)uVar11 & 1;
  param_1[8] = FUN_100554428;
  param_1[9] = puVar7;
  return;
}


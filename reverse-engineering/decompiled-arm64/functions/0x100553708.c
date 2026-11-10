// rea decompile_all
// name: FUN_100553708
// address: 0x100553708
// body: available
// range: 0x100553708-0x100553ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100553708(undefined8 param_1)

{
  MainActor MVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  uint3 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined *puVar8;
  MainActor *this;
  MainActor *pMVar9;
  MainActor *pMVar10;
  undefined8 uVar11;
  Binding BVar12;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long extraout_x8;
  long extraout_x12;
  MainActor *unaff_x20;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 auStack_120 [2];
  uint local_10c;
  undefined8 local_108 [4];
  undefined8 local_e8;
  undefined *local_e0;
  long local_d8 [4];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  puVar8 = &DAT_100780e70;
  local_d8[1] = param_1;
  FUN_1001be828();
  local_e0 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar16 = (undefined8 *)((long)auStack_120 + lVar4);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_d8[0] = (long)puVar16 - extraout_x12;
  this = Swift::MainActor::typeMetadataAccessor();
  pMVar9 = unaff_x20;
  FUN_100553c44();
  pMVar10 = Swift::MainActor::get_shared(this,pMVar9);
  pMVar9 = pMVar10;
  FUN_100553cc8();
  puVar8 = &DAT_100742ef0;
  _swift_allocObject(&DAT_100742ef0,0x53,7);
  *(MainActor **)(puVar8 + 0x10) = pMVar10;
  *(MainActor **)(puVar8 + 0x18) = pMVar9;
  uVar17 = *(undefined8 *)unaff_x20;
  uVar19 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x10);
  *(undefined8 *)(puVar8 + 0x28) = *(undefined8 *)(unaff_x20 + 8);
  *(undefined8 *)(puVar8 + 0x20) = uVar17;
  *(undefined8 *)(puVar8 + 0x38) = uVar19;
  *(undefined8 *)(puVar8 + 0x30) = uVar18;
  uVar17 = *(undefined8 *)(unaff_x20 + 0x20);
  *(undefined8 *)(puVar8 + 0x48) = *(undefined8 *)(unaff_x20 + 0x28);
  *(undefined8 *)(puVar8 + 0x40) = uVar17;
  *(undefined4 *)(puVar8 + 0x4f) = *(undefined4 *)(unaff_x20 + 0x2f);
  pMVar10 = unaff_x20;
  FUN_100553c44();
  pMVar10 = Swift::MainActor::get_shared(this,pMVar10);
  puVar8 = &DAT_100742f18;
  _swift_allocObject(&DAT_100742f18,0x53,7);
  *(MainActor **)(puVar8 + 0x10) = pMVar10;
  *(MainActor **)(puVar8 + 0x18) = pMVar9;
  uVar17 = *(undefined8 *)unaff_x20;
  uVar19 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x10);
  *(undefined8 *)(puVar8 + 0x28) = *(undefined8 *)(unaff_x20 + 8);
  *(undefined8 *)(puVar8 + 0x20) = uVar17;
  *(undefined8 *)(puVar8 + 0x38) = uVar19;
  *(undefined8 *)(puVar8 + 0x30) = uVar18;
  uVar17 = *(undefined8 *)(unaff_x20 + 0x20);
  *(undefined8 *)(puVar8 + 0x48) = *(undefined8 *)(unaff_x20 + 0x28);
  *(undefined8 *)(puVar8 + 0x40) = uVar17;
  *(undefined4 *)(puVar8 + 0x4f) = *(undefined4 *)(unaff_x20 + 0x2f);
  SwiftUI::Binding::init();
  uVar19 = uStack_88;
  local_108[3] = uStack_98;
  local_e8 = local_a0;
  local_108[1] = local_80;
  local_108[2] = local_90;
  local_108[0] = uStack_78;
  uVar17 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x28);
  uVar2 = *(undefined2 *)(unaff_x20 + 0x30);
  MVar1 = unaff_x20[0x32];
  uVar5 = *(uint3 *)(unaff_x20 + 0x30);
  FUN_100553cbc(uVar17,uVar18,uVar2,MVar1);
  local_10c = (uint)uVar5;
  uVar11 = uVar17;
  uVar14 = uVar18;
  FUN_1005541bc();
  local_d8[2] = uVar11;
  FUN_100553d10(uVar17,uVar18,uVar2,MVar1);
  uStack_98 = *(undefined8 *)(unaff_x20 + 8);
  local_a0 = *(undefined8 *)unaff_x20;
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x18);
  local_90 = *(undefined8 *)(unaff_x20 + 0x10);
  BVar12.unknown = &DAT_100780e80;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar12);
  lVar7 = local_d8[2];
  if (((uint)uVar14 >> 8 & 1) != 0) {
    _swift_bridgeObjectRetain(local_d8[2]);
    uVar11 = local_b8;
    FUN_100553e90(local_b8,local_b0,lVar7);
    _swift_bridgeObjectRelease(local_b0);
    _swift_bridgeObjectRelease(lVar7);
    local_b0 = lVar7;
    local_d8[2] = uVar11;
  }
  _swift_bridgeObjectRelease(local_b0);
  FUN_100553cbc(uVar17,uVar18,uVar2,MVar1);
  uVar6 = local_e8;
  _swift_retain(local_e8);
  uVar14 = local_108[3];
  _swift_retain(local_108[3]);
  _swift_bridgeObjectRetain(uVar19);
  uVar11 = local_108[0];
  _swift_bridgeObjectRetain(local_108[0]);
  uVar20 = uVar17;
  uVar15 = uVar18;
  FUN_1005541bc(uVar17,uVar18,local_10c);
  local_10c = (uint)uVar15;
  auStack_120[1] = uVar20;
  _swift_bridgeObjectRelease(uVar11);
  _swift_bridgeObjectRelease(uVar19);
  _swift_release(uVar14);
  _swift_release(uVar6);
  FUN_100553d10(uVar17,uVar18,uVar2,MVar1);
  _swift_bridgeObjectRelease(auStack_120[1]);
  puVar8 = &DAT_100742f40;
  _swift_allocObject(&DAT_100742f40,0x43,7);
  uVar17 = *(undefined8 *)unaff_x20;
  uVar20 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x10);
  *(undefined8 *)(puVar8 + 0x18) = *(undefined8 *)(unaff_x20 + 8);
  *(undefined8 *)(puVar8 + 0x10) = uVar17;
  *(undefined8 *)(puVar8 + 0x28) = uVar20;
  *(undefined8 *)(puVar8 + 0x20) = uVar18;
  uVar17 = *(undefined8 *)(unaff_x20 + 0x20);
  *(undefined8 *)(puVar8 + 0x38) = *(undefined8 *)(unaff_x20 + 0x28);
  *(undefined8 *)(puVar8 + 0x30) = uVar17;
  *(undefined4 *)(puVar8 + 0x3f) = *(undefined4 *)(unaff_x20 + 0x2f);
  *(undefined8 *)((long)auStack_120 + lVar4 + 8) = uVar6;
  *(undefined8 *)(&stack0xfffffffffffffef0 + lVar4) = uVar14;
  uVar17 = local_108[1];
  *(undefined8 *)((long)local_108 + lVar4) = local_108[2];
  *(undefined8 *)((long)local_108 + lVar4 + 8) = uVar19;
  *(undefined8 *)((long)local_108 + lVar4 + 0x10) = uVar17;
  *(undefined8 *)((long)local_108 + lVar4 + 0x18) = uVar11;
  iVar3 = *(int *)(local_e0 + 0x44);
  puVar13 = &DAT_10067e410;
  _swift_getKeyPath();
  *(undefined **)((long)puVar16 + (long)iVar3) = puVar13;
  puVar13 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  _swift_storeEnumTagMultiPayload((long)puVar16 + (long)iVar3,puVar13,0);
  *puVar16 = local_d8[2];
  *(undefined1 *)((long)&local_e8 + lVar4) = 0;
  *(byte *)((long)&local_e8 + lVar4 + 1) = (byte)local_10c & 1;
  *(code **)((long)&local_e0 + lVar4) = FUN_100554428;
  *(undefined **)((long)local_d8 + lVar4) = puVar8;
  lVar4 = local_d8[0];
  FUN_100417760(puVar16,local_d8[0],&DAT_100780e70);
  FUN_100417760(lVar4,local_d8[1],&DAT_100780e70);
  FUN_100553c44();
  return;
}


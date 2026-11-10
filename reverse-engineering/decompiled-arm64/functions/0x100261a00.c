// rea decompile_all
// name: FUN_100261a00
// address: 0x100261a00
// body: available
// range: 0x100261a00-0x100261faf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100261a00(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined8 uVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long unaff_x21;
  long local_a8;
  undefined8 uStack_a0;
  byte local_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  ulong uVar18;
  
  uVar16 = param_4;
  uVar19 = param_5;
  FUN_10008645c();
  thunk_FUN_100462f94();
  uVar17 = uVar16;
  uVar20 = uVar19;
  FUN_10008645c(param_4,param_5);
  thunk_FUN_100462f94();
  uVar18 = uVar17;
  uVar21 = uVar20;
  FUN_10008645c(param_6,param_7);
  uVar14 = (uint)uVar18;
  thunk_FUN_100462f94();
  uVar11 = param_3;
  uVar18 = uVar16;
  uVar12 = uVar19;
  FUN_100260ff4(&local_a8,param_2,param_3,uVar16,uVar19,param_4,param_5,uVar17,uVar20,param_6,
                param_7,(char)uVar14);
  lVar9 = local_90;
  uVar1 = uStack_a0;
  lVar8 = local_a8;
  if (unaff_x21 == 0) {
    uVar3 = 1;
    FUN_100468b74();
    _swift_bridgeObjectRetain(local_90);
    FUN_10047610c(uVar3,uVar11,uVar18,uVar12,0);
    _swift_bridgeObjectRelease(uVar12);
    if ((uVar3 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100261fac);
      (*pcVar2)();
    }
    uVar18 = (ulong)uVar14;
    lVar4 = param_6;
    uVar11 = param_7;
    uVar22 = uVar21;
    FUN_100463494();
    uVar12 = uVar11;
    uVar3 = uVar18;
    uVar13 = uVar22;
    _swift_bridgeObjectRelease(local_90);
    uVar5 = 1;
    FUN_100468b74();
    local_a8 = lStack_88;
    uStack_a0 = local_80;
    local_90 = local_70;
    _swift_bridgeObjectRetain();
    FUN_10047610c(uVar5,uVar12,uVar3,uVar13,0);
    _swift_bridgeObjectRelease(uVar13);
    lVar7 = local_90;
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100261fb0);
      (*pcVar2)();
    }
    lVar6 = param_6;
    uVar12 = param_7;
    uVar23 = uVar21;
    uVar15 = uVar14;
    FUN_100463494();
    _swift_bridgeObjectRelease(lVar7);
    lVar7 = lVar8;
    uVar13 = uVar1;
    uVar3 = (ulong)local_98;
    lVar31 = lVar9;
    FUN_100467894();
    if (lVar31 == 0) {
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      _swift_bridgeObjectRelease(uVar19);
      _swift_bridgeObjectRelease(uVar20);
      _swift_bridgeObjectRelease(uVar21);
      _swift_bridgeObjectRelease(lVar9);
      _swift_bridgeObjectRelease(local_70);
      _swift_bridgeObjectRelease(uVar22);
      _swift_bridgeObjectRelease(uVar23);
    }
    else {
      FUN_100261fb0(param_2,param_3,uVar16 & 0xffffffff,uVar19);
      _swift_bridgeObjectRelease(uVar19);
      lVar24 = *(long *)(param_2 + 0x10);
      FUN_100261fb0(param_4,param_5,uVar17 & 0xffffffff,uVar20);
      _swift_bridgeObjectRelease(uVar20);
      lVar25 = *(long *)(param_4 + 0x10);
      FUN_100261fb0(param_6,param_7,uVar14,uVar21);
      _swift_bridgeObjectRelease(uVar21);
      lVar26 = *(long *)(param_6 + 0x10);
      FUN_100261fb0(lVar8,uVar1,(ulong)local_98,lVar9);
      _swift_bridgeObjectRelease(lVar9);
      lVar27 = *(long *)(lVar8 + 0x10);
      lVar9 = lStack_88;
      FUN_100261fb0(lStack_88,local_80,local_78,local_70);
      _swift_bridgeObjectRelease(local_70);
      lVar28 = *(long *)(lVar9 + 0x10);
      FUN_100261fb0(lVar4,uVar11,uVar18 & 0xffffffff,uVar22);
      _swift_bridgeObjectRelease(uVar22);
      lVar29 = *(long *)(lVar4 + 0x10);
      FUN_100261fb0(lVar6,uVar12,uVar15,uVar23);
      _swift_bridgeObjectRelease(uVar23);
      lVar30 = *(long *)(lVar6 + 0x10);
      FUN_100261fb0(lVar7,uVar13,uVar3,lVar31);
      _swift_bridgeObjectRelease(lVar31);
      lVar31 = *(long *)(lVar7 + 0x10);
      param_1[3] = &DAT_10071edf8;
      param_1[4] = &PTR_PTR_10071ed80;
      puVar10 = &DAT_10071ebc0;
      _swift_allocObject(&DAT_10071ebc0,0x118,7);
      *param_1 = puVar10;
      puVar10[0x10] = 0;
      *(long *)(puVar10 + 0x18) = param_2;
      *(long *)(puVar10 + 0x20) = param_2 + 0x20;
      *(undefined8 *)(puVar10 + 0x28) = 0;
      *(ulong *)(puVar10 + 0x30) = lVar24 << 1 | 1;
      *(ulong *)(puVar10 + 0x38) = param_4;
      *(ulong *)(puVar10 + 0x40) = param_4 + 0x20;
      *(undefined8 *)(puVar10 + 0x48) = 0;
      *(ulong *)(puVar10 + 0x50) = lVar25 << 1 | 1;
      *(long *)(puVar10 + 0x58) = param_6;
      *(long *)(puVar10 + 0x60) = param_6 + 0x20;
      *(undefined8 *)(puVar10 + 0x68) = 0;
      *(ulong *)(puVar10 + 0x70) = lVar26 << 1 | 1;
      *(long *)(puVar10 + 0x78) = lVar8;
      *(long *)(puVar10 + 0x80) = lVar8 + 0x20;
      *(undefined8 *)(puVar10 + 0x88) = 0;
      *(ulong *)(puVar10 + 0x90) = lVar27 << 1 | 1;
      *(long *)(puVar10 + 0x98) = lVar9;
      *(long *)(puVar10 + 0xa0) = lVar9 + 0x20;
      *(undefined8 *)(puVar10 + 0xa8) = 0;
      *(ulong *)(puVar10 + 0xb0) = lVar28 << 1 | 1;
      *(long *)(puVar10 + 0xb8) = lVar4;
      *(long *)(puVar10 + 0xc0) = lVar4 + 0x20;
      *(undefined8 *)(puVar10 + 200) = 0;
      *(ulong *)(puVar10 + 0xd0) = lVar29 << 1 | 1;
      *(long *)(puVar10 + 0xd8) = lVar6;
      *(long *)(puVar10 + 0xe0) = lVar6 + 0x20;
      *(undefined8 *)(puVar10 + 0xe8) = 0;
      *(ulong *)(puVar10 + 0xf0) = lVar30 << 1 | 1;
      *(long *)(puVar10 + 0xf8) = lVar7;
      *(long *)(puVar10 + 0x100) = lVar7 + 0x20;
      *(undefined8 *)(puVar10 + 0x108) = 0;
      *(ulong *)(puVar10 + 0x110) = lVar31 << 1 | 1;
    }
  }
  else {
    _swift_bridgeObjectRelease(uVar19);
    _swift_bridgeObjectRelease(uVar20);
    _swift_bridgeObjectRelease(uVar21);
  }
  return;
}


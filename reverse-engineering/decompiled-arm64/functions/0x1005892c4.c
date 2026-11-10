// rea decompile_all
// name: FUN_1005892c4
// address: 0x1005892c4
// body: available
// range: 0x1005892c4-0x10058951f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1005892c4(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  DismissAction DVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  uint *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined8 *puVar22;
  
  lVar16 = *(long *)(param_3 + 0x10);
  lVar14 = *(long *)(lVar16 + -8);
  uVar13 = *(uint *)(lVar14 + 0x50);
  uVar19 = (ulong)uVar13 & 0xff;
  lVar1 = (uVar19 + 0x10 & (uVar19 ^ 0xffffffffffffffff)) + *(long *)(lVar14 + 0x40);
  DVar5 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar11 = *(long *)(DVar5.unknown + -8);
  uVar9 = *(uint *)(lVar11 + 0x50);
  uVar10 = (ulong)uVar9 & 0xf8 | 7;
  uVar7 = *(ulong *)(lVar11 + 0x40);
  if (uVar7 < 9) {
    uVar7 = 8;
  }
  uVar8 = uVar10 | uVar19;
  lVar6 = *param_2;
  *param_1 = lVar6;
  if ((uVar8 != 7 || ((uVar9 | uVar13) & 0x100000) != 0) ||
      0x18 < uVar7 - ((((-10 - ((ulong)(uVar13 & 0xf8 ^ 0x1f8) & uVar19 + 8)) - lVar1 | 7) - uVar10)
                      - 0x10 | uVar10)) {
    param_1 = (long *)(lVar6 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
    goto LAB_1005894f8;
  }
  puVar12 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar22 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar18 = *puVar22;
  *puVar12 = uVar18;
  uVar20 = puVar22[1];
  puVar12[1] = uVar20;
  pcVar15 = *(code **)(lVar14 + 0x10);
  _swift_bridgeObjectRetain();
  _swift_retain(uVar18);
  _swift_retain(uVar20);
  (*pcVar15)(puVar12 + 2,puVar22 + 2,lVar16);
  puVar2 = (undefined1 *)(lVar1 + (long)puVar12);
  puVar3 = (undefined1 *)(lVar1 + (long)puVar22);
  *puVar2 = *puVar3;
  puVar2[1] = puVar3[1];
  uVar18 = ((undefined8 *)((ulong)(puVar3 + 9) & 0xfffffffffffffff8))[1];
  *(undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8) =
       *(undefined8 *)((ulong)(puVar3 + 9) & 0xfffffffffffffff8);
  ((undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8))[1] = uVar18;
  puVar17 = (uint *)((ulong)(puVar3 + 0x19) & 0xfffffffffffffff8);
  bVar4 = *(byte *)((long)puVar17 + uVar7);
  uVar13 = (uint)bVar4;
  _swift_retain();
  if (1 < bVar4) {
    uVar21 = (uint)uVar7;
    uVar9 = 4;
    if (uVar21 < 4) {
      uVar9 = uVar21;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1005894c0;
      uVar9 = (uint)(byte)*puVar17;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar17;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar17;
    }
    else {
      uVar9 = *puVar17;
    }
    uVar13 = uVar9 | bVar4 - 2 << (ulong)((uVar21 & 3) << 3);
    if (3 < uVar21) {
      uVar13 = uVar9;
    }
    uVar13 = uVar13 + 2;
  }
LAB_1005894c0:
  puVar12 = (undefined8 *)((ulong)(puVar2 + 0x19) & 0xfffffffffffffff8);
  if (uVar13 == 1) {
    (**(code **)(lVar11 + 0x10))(puVar12,puVar17,DVar5.unknown);
    *(undefined1 *)((long)puVar12 + uVar7) = 1;
    return param_1;
  }
  *puVar12 = *(undefined8 *)puVar17;
  *(undefined1 *)((long)puVar12 + uVar7) = 0;
LAB_1005894f8:
  _swift_retain();
  return param_1;
}


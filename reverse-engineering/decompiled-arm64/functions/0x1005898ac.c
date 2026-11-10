// rea decompile_all
// name: FUN_1005898ac
// address: 0x1005898ac
// body: available
// range: 0x1005898ac-0x100589b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1005898ac(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  DismissAction DVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  uint *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  
  uVar11 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar11);
  lVar8 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar8 + -8);
  uVar14 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar5 = uVar14 | 7;
  puVar16 = (undefined8 *)(uVar5 + 8 + (long)param_1 & (uVar5 ^ 0xffffffffffffffff));
  puVar17 = (undefined8 *)(uVar5 + 8 + (long)param_2 & (uVar5 ^ 0xffffffffffffffff));
  uVar11 = *puVar16;
  *puVar16 = *puVar17;
  _swift_retain();
  _swift_release(uVar11);
  puVar18 = (undefined8 *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
  puVar19 = (undefined8 *)((long)puVar17 + 0xfU & 0xfffffffffffffff8);
  uVar11 = *puVar18;
  *puVar18 = *puVar19;
  _swift_retain();
  _swift_release(uVar11);
  (**(code **)(lVar12 + 0x18))
            (uVar14 + 8 + (long)puVar18 & (uVar14 ^ 0xffffffffffffffff),
             uVar14 + 8 + (long)puVar19 & (uVar14 ^ 0xffffffffffffffff),lVar8);
  lVar8 = *(long *)(lVar12 + 0x40) + (uVar14 + 0x10 & (uVar14 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar8 + (long)puVar16);
  puVar2 = (undefined1 *)(lVar8 + (long)puVar17);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar16 = (undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8);
  puVar17 = (undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  uVar11 = puVar17[1];
  uVar9 = puVar16[1];
  *puVar16 = *puVar17;
  puVar16[1] = uVar11;
  _swift_retain();
  _swift_release(uVar9);
  DVar4 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar12 = *(long *)(DVar4.unknown + -8);
  uVar5 = (ulong)*(uint *)(lVar12 + 0x50) & 0xf8;
  lVar8 = uVar5 + 0x17;
  uVar5 = (uVar5 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  puVar10 = (uint *)(lVar8 + (long)puVar16 & uVar5);
  puVar13 = (uint *)(lVar8 + (long)puVar17 & uVar5);
  if (puVar10 == puVar13) {
    return param_1;
  }
  uVar5 = *(ulong *)(lVar12 + 0x40);
  if (uVar5 < 9) {
    uVar5 = 8;
  }
  bVar3 = *(byte *)((long)puVar10 + uVar5);
  uVar6 = (uint)bVar3;
  uVar15 = (uint)uVar5;
  if (1 < bVar3) {
    uVar7 = 4;
    if (uVar15 < 4) {
      uVar7 = uVar15;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_100589a80;
      uVar7 = (uint)(byte)*puVar10;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar10;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar10;
    }
    else {
      uVar7 = *puVar10;
    }
    uVar6 = uVar7 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 + 2;
  }
LAB_100589a80:
  if (uVar6 == 1) {
    (**(code **)(lVar12 + 8))(puVar10,DVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)puVar10);
  }
  bVar3 = *(byte *)((long)puVar13 + uVar5);
  uVar6 = (uint)bVar3;
  if (1 < bVar3) {
    uVar7 = 4;
    if (uVar15 < 4) {
      uVar7 = uVar15;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_100589b18;
      uVar7 = (uint)(byte)*puVar13;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar13;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar13;
    }
    else {
      uVar7 = *puVar13;
    }
    uVar6 = uVar7 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 + 2;
  }
LAB_100589b18:
  if (uVar6 == 1) {
    (**(code **)(lVar12 + 0x10))(puVar10,puVar13,DVar4.unknown);
    *(byte *)((long)puVar10 + uVar5) = 1;
  }
  else {
    *(undefined8 *)puVar10 = *(undefined8 *)puVar13;
    *(byte *)((long)puVar10 + uVar5) = 0;
    _swift_retain();
  }
  return param_1;
}


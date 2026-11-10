// rea decompile_all
// name: FUN_100589d2c
// address: 0x100589d2c
// body: available
// range: 0x100589d2c-0x100589fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100589d2c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  DismissAction DVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint *puVar10;
  undefined8 *puVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  
  uVar4 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRelease(uVar4);
  lVar9 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar9 + -8);
  uVar14 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar6 = uVar14 | 7;
  puVar16 = (undefined8 *)(uVar6 + 8 + (long)param_1 & (uVar6 ^ 0xffffffffffffffff));
  puVar11 = (undefined8 *)(uVar6 + 8 + (long)param_2 & (uVar6 ^ 0xffffffffffffffff));
  uVar4 = *puVar16;
  *puVar16 = *puVar11;
  _swift_release(uVar4);
  puVar17 = (undefined8 *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
  puVar18 = (undefined8 *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
  uVar4 = *puVar17;
  *puVar17 = *puVar18;
  _swift_release(uVar4);
  (**(code **)(lVar12 + 0x28))
            (uVar14 + 8 + (long)puVar17 & (uVar14 ^ 0xffffffffffffffff),
             uVar14 + 8 + (long)puVar18 & (uVar14 ^ 0xffffffffffffffff),lVar9);
  lVar9 = *(long *)(lVar12 + 0x40) + (uVar14 + 0x10 & (uVar14 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar9 + (long)puVar16);
  puVar2 = (undefined1 *)(lVar9 + (long)puVar11);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar11 = (undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8);
  puVar16 = (undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  uVar4 = puVar11[1];
  uVar19 = *puVar16;
  puVar11[1] = puVar16[1];
  *puVar11 = uVar19;
  _swift_release(uVar4);
  DVar5 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar12 = *(long *)(DVar5.unknown + -8);
  uVar6 = (ulong)*(uint *)(lVar12 + 0x50) & 0xf8;
  lVar9 = uVar6 + 0x17;
  uVar6 = (uVar6 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  puVar10 = (uint *)(lVar9 + (long)puVar11 & uVar6);
  puVar13 = (uint *)(lVar9 + (long)puVar16 & uVar6);
  if (puVar10 == puVar13) {
    return param_1;
  }
  uVar6 = *(ulong *)(lVar12 + 0x40);
  if (uVar6 < 9) {
    uVar6 = 8;
  }
  bVar3 = *(byte *)((long)puVar10 + uVar6);
  uVar7 = (uint)bVar3;
  uVar15 = (uint)uVar6;
  if (1 < bVar3) {
    uVar8 = 4;
    if (uVar15 < 4) {
      uVar8 = uVar15;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_100589edc;
      uVar8 = (uint)(byte)*puVar10;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*puVar10;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*puVar10;
    }
    else {
      uVar8 = *puVar10;
    }
    uVar7 = uVar8 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 + 2;
  }
LAB_100589edc:
  if (uVar7 == 1) {
    (**(code **)(lVar12 + 8))(puVar10,DVar5.unknown);
  }
  else {
    _swift_release(*(undefined8 *)puVar10);
  }
  bVar3 = *(byte *)((long)puVar13 + uVar6);
  uVar7 = (uint)bVar3;
  if (1 < bVar3) {
    uVar8 = 4;
    if (uVar15 < 4) {
      uVar8 = uVar15;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_100589f74;
      uVar8 = (uint)(byte)*puVar13;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*puVar13;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*puVar13;
    }
    else {
      uVar8 = *puVar13;
    }
    uVar7 = uVar8 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 + 2;
  }
LAB_100589f74:
  if (uVar7 != 1) {
    *(undefined8 *)puVar10 = *(undefined8 *)puVar13;
  }
  else {
    (**(code **)(lVar12 + 0x20))(puVar10,puVar13,DVar5.unknown);
  }
  *(bool *)((long)puVar10 + uVar6) = uVar7 == 1;
  return param_1;
}


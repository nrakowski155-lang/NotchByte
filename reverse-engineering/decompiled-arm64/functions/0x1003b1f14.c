// rea decompile_all
// name: FUN_1003b1f14
// address: 0x1003b1f14
// body: available
// range: 0x1003b1f14-0x1003b2087 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003b1f14(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  Date DVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  
  lVar8 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar8 + -8);
  uVar1 = *(uint *)(lVar12 + 0x50);
  uVar9 = (ulong)uVar1 & 0xff;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  uVar7 = (ulong)*(uint *)(lVar10 + 0x50) & 0xff;
  uVar3 = uVar7 | uVar9;
  uVar5 = uVar3 & 0xf8 ^ 0xfffffffffffffff8;
  lVar14 = *(long *)(lVar12 + 0x40);
  lVar11 = *(long *)(lVar10 + 0x40);
  if ((uVar3 < 8 && ((*(uint *)(lVar10 + 0x50) | uVar1) & 0x100000) == 0) &&
      (lVar11 - ((((-uVar9 - 2 | uVar9) - lVar14 | 7) - uVar7) - 0x10 | uVar7)) +
      (uVar5 & uVar3 + 8) < 0x19) {
    *param_1 = *param_2;
    puVar4 = (undefined1 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
    puVar6 = (undefined1 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
    *puVar4 = *puVar6;
    uVar3 = (ulong)(puVar4 + uVar9 + 1) & (uVar9 ^ 0xffffffffffffffff);
    uVar5 = (ulong)(puVar6 + uVar9 + 1) & (uVar9 ^ 0xffffffffffffffff);
    pcVar13 = *(code **)(lVar12 + 0x10);
    _swift_bridgeObjectRetain();
    (*pcVar13)(uVar3,uVar5,lVar8);
    puVar4 = (undefined1 *)(uVar3 + lVar14);
    puVar6 = (undefined1 *)(uVar5 + lVar14);
    *puVar4 = *puVar6;
    uVar3 = (ulong)puVar4 & 0xfffffffffffffff8;
    uVar5 = (ulong)puVar6 & 0xfffffffffffffff8;
    *(undefined8 *)(uVar3 + 8) = *(undefined8 *)(uVar5 + 8);
    lVar8 = uVar3 + 0x10;
    lVar12 = uVar5 + 0x10;
    (**(code **)(lVar10 + 0x10))(lVar8,lVar12,DVar2.unknown);
    *(undefined1 *)(lVar8 + lVar11) = *(undefined1 *)(lVar12 + lVar11);
  }
  else {
    lVar8 = *param_2;
    *param_1 = lVar8;
    param_1 = (long *)(lVar8 + (uVar5 & uVar3 + 0x10));
    _swift_retain();
  }
  return param_1;
}


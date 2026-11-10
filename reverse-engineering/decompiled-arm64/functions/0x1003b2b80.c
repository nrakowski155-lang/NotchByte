// rea decompile_all
// name: FUN_1003b2b80
// address: 0x1003b2b80
// body: available
// range: 0x1003b2b80-0x1003b2ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003b2b80(long *param_1,long *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  Date DVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar7 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar7 + -8);
  uVar3 = *(uint *)(lVar12 + 0x50);
  uVar8 = (ulong)uVar3 & 0xff;
  lVar11 = *(long *)(lVar12 + 0x40);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar4.unknown + -8);
  uVar6 = (ulong)*(uint *)(lVar10 + 0x50) & 0xff;
  lVar9 = *(long *)(lVar10 + 0x40);
  uVar5 = uVar6 | uVar8;
  if ((uVar5 < 8 && ((*(uint *)(lVar10 + 0x50) | uVar3) & 0x100000) == 0) &&
      lVar9 - ((((-uVar8 - 2 | uVar8) - lVar11 | 7) - uVar6) - 0x10 | uVar6) < 0x19) {
    *(char *)param_1 = (char)*param_2;
    uVar5 = (ulong)((long)param_1 + uVar8 + 1) & (uVar8 ^ 0xffffffffffffffff);
    uVar6 = (ulong)((long)param_2 + uVar8 + 1) & (uVar8 ^ 0xffffffffffffffff);
    (**(code **)(lVar12 + 0x10))(uVar5,uVar6,lVar7);
    puVar1 = (undefined1 *)(uVar5 + lVar11);
    puVar2 = (undefined1 *)(uVar6 + lVar11);
    *puVar1 = *puVar2;
    uVar5 = (ulong)puVar1 & 0xfffffffffffffff8;
    uVar6 = (ulong)puVar2 & 0xfffffffffffffff8;
    *(undefined8 *)(uVar5 + 8) = *(undefined8 *)(uVar6 + 8);
    lVar7 = uVar5 + 0x10;
    lVar11 = uVar6 + 0x10;
    (**(code **)(lVar10 + 0x10))(lVar7,lVar11,DVar4.unknown);
    *(undefined1 *)(lVar7 + lVar9) = *(undefined1 *)(lVar11 + lVar9);
  }
  else {
    lVar7 = *param_2;
    *param_1 = lVar7;
    param_1 = (long *)(lVar7 + ((ulong)((uint)uVar5 & 0xf8 ^ 0x1f8) & uVar5 + 0x10));
    _swift_retain();
  }
  return param_1;
}


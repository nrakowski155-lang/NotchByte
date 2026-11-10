// rea decompile_all
// name: FUN_10021a524
// address: 0x10021a524
// body: available
// range: 0x10021a524-0x10021a62b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10021a524(long *param_1,long *param_2,long param_3)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  lVar9 = *(long *)(param_3 + 0x18);
  lVar4 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  lVar11 = *(long *)(lVar9 + -8);
  uVar7 = (ulong)*(uint *)(lVar11 + 0x50) & 0xff;
  uVar5 = *(long *)(lVar4 + 0x40) + uVar7;
  lVar3 = *(long *)(lVar11 + 0x40) + 7;
  uVar2 = (uint)uVar7 | *(uint *)(lVar4 + 0x50) & 0xf8;
  if ((uVar2 < 8 && ((*(uint *)(lVar4 + 0x50) | *(uint *)(lVar11 + 0x50)) & 0x100000) == 0) &&
      (lVar3 + (uVar5 & (uVar7 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10 < 0x19) {
    (**(code **)(lVar4 + 0x10))(param_1);
    uVar10 = uVar5 + (long)param_1 & ~uVar7;
    uVar5 = uVar5 + (long)param_2 & ~uVar7;
    (**(code **)(lVar11 + 0x10))(uVar10,uVar5,lVar9);
    puVar8 = (undefined8 *)(lVar3 + uVar5 & 0xfffffffffffffff8);
    uVar1 = puVar8[1];
    puVar6 = (undefined8 *)(lVar3 + uVar10 & 0xfffffffffffffff8);
    *puVar6 = *puVar8;
    puVar6[1] = uVar1;
  }
  else {
    uVar5 = (ulong)(uVar2 | 7);
    lVar3 = *param_2;
    *param_1 = lVar3;
    param_1 = (long *)(lVar3 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}


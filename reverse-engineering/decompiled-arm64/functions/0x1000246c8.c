// rea decompile_all
// name: FUN_1000246c8
// address: 0x1000246c8
// body: available
// range: 0x1000246c8-0x1000247d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000246c8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  *param_1 = *param_2;
  puVar1 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar6 = *puVar3;
  puVar1[1] = puVar3[1];
  *puVar1 = uVar6;
  puVar2 = puVar1 + 2;
  puVar4 = puVar3 + 2;
  if (*puVar4 < 0xffffffff) {
    uVar5 = *puVar4;
    puVar1[3] = puVar3[3];
    *puVar2 = uVar5;
  }
  else {
    uVar6 = puVar3[3];
    *puVar2 = *puVar4;
    puVar1[3] = uVar6;
  }
  lVar7 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar8 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar5 = uVar8 | 7;
  puVar9 = (undefined8 *)((long)puVar4 + uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff));
  puVar10 = (undefined8 *)((long)puVar2 + uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff));
  *puVar10 = *puVar9;
  puVar1 = (undefined8 *)((long)puVar10 + 0xfU & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)((long)puVar9 + 0xfU & 0xfffffffffffffff8);
  *puVar1 = *puVar3;
  (**(code **)(lVar7 + 0x20))
            (uVar8 + 8 + (long)puVar1 & (uVar8 ^ 0xffffffffffffffff),
             uVar8 + 8 + (long)puVar3 & (uVar8 ^ 0xffffffffffffffff));
  lVar7 = *(long *)(lVar7 + 0x40) + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)) + 7;
  puVar1 = (undefined8 *)(lVar7 + (long)puVar9 & 0xfffffffffffffff8);
  uVar6 = puVar1[2];
  uVar11 = *puVar1;
  puVar3 = (undefined8 *)(lVar7 + (long)puVar10 & 0xfffffffffffffff8);
  puVar3[1] = puVar1[1];
  *puVar3 = uVar11;
  puVar3[2] = uVar6;
  return param_1;
}


// rea decompile_all
// name: FUN_10058bc7c
// address: 0x10058bc7c
// body: available
// range: 0x10058bc7c-0x10058bd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10058bc7c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  lVar6 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar7 = (ulong)*(byte *)(lVar6 + 0x50);
  uVar3 = uVar7 | 7;
  puVar8 = (undefined8 *)(uVar3 + 8 + (long)param_1 & (uVar3 ^ 0xffffffffffffffff));
  puVar9 = (undefined8 *)(uVar3 + 8 + (long)param_2 & (uVar3 ^ 0xffffffffffffffff));
  *puVar8 = *puVar9;
  puVar4 = (undefined8 *)((long)puVar8 + 0xfU & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)((long)puVar9 + 0xfU & 0xfffffffffffffff8);
  *puVar4 = *puVar5;
  (**(code **)(lVar6 + 0x20))
            (uVar7 + 8 + (long)puVar4 & (uVar7 ^ 0xffffffffffffffff),
             uVar7 + 8 + (long)puVar5 & (uVar7 ^ 0xffffffffffffffff));
  lVar6 = *(long *)(lVar6 + 0x40) + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar6 + (long)puVar8);
  puVar2 = (undefined1 *)(lVar6 + (long)puVar9);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  uVar10 = *(undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  ((undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8))[1] =
       ((undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8))[1];
  *(undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8) = uVar10;
  return param_1;
}


// rea decompile_all
// name: FUN_100388628
// address: 0x100388628
// body: available
// range: 0x100388628-0x100388763 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100388744) */

void FUN_100388628(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  
  uVar2 = (undefined1)(param_2 >> 8);
  if ((param_2 >> 7 & 1) == 0) {
    puVar3 = &DAT_100773f18;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar3 + 0x18) = 2;
    *(undefined8 *)(puVar3 + 0x10) = 1;
    puVar6 = puVar3 + 0x20;
    *puVar6 = uVar2;
    uVar1 = (param_2 >> 8 & 0xaa) >> 1 | (param_2 >> 8 & 0x55 | 0x100) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    lVar5 = LZCOUNT(((uVar1 & 0xf0f0f0f) >> 4 |
                    ((uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf000f) << 4) << 8) << 0x10);
    FUN_100439a74();
    uVar4 = 3;
  }
  else {
    puVar3 = &DAT_100773f18;
    FUN_1001be828();
    lVar5 = 7;
    _swift_allocObject();
    *(undefined8 *)(puVar3 + 0x18) = 4;
    *(undefined8 *)(puVar3 + 0x10) = 2;
    puVar6 = puVar3 + 0x20;
    *puVar6 = uVar2;
    puVar3[0x21] = (char)param_2;
    FUN_100439a74();
    uVar4 = 5;
  }
  *param_1 = puVar3;
  param_1[1] = puVar6;
  param_1[2] = 0;
  param_1[3] = uVar4;
  param_1[4] = lVar5;
  return;
}


// rea decompile_all
// name: FUN_1002bae20
// address: 0x1002bae20
// body: available
// range: 0x1002bae20-0x1002baec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bae20(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                  undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  undefined8 *puVar5;
  
  lVar3 = param_1;
  FUN_1002ba82c();
  if (lVar3 != 0) {
    if (((int)param_1 == 2) && (param_3 == 0)) {
      puVar4 = (uint *)___error();
      param_3 = *puVar4;
    }
    iVar2 = *(int *)(lVar3 + 0x180);
    uVar1 = iVar2 + 1U & 0xf;
    *(uint *)(lVar3 + 0x180) = uVar1;
    if (uVar1 == *(uint *)(lVar3 + 0x184)) {
      *(uint *)(lVar3 + 0x184) = iVar2 + 2U & 0xf;
    }
    puVar5 = (undefined8 *)(lVar3 + (ulong)uVar1 * 0x18);
    _free((void *)puVar5[1]);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = param_4;
    *(undefined2 *)((long)puVar5 + 0x14) = param_5;
    *(uint *)(puVar5 + 2) = param_3 & 0xfff | (int)param_1 << 0x18;
  }
  return;
}


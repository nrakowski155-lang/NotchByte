// rea decompile_all
// name: FUN_1003744b8
// address: 0x1003744b8
// body: available
// range: 0x1003744b8-0x100374533 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003744b8(undefined8 *param_1,ulong param_2,long param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar2 = _malloc(0x42);
  *param_1 = puVar2;
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100374530);
    (*pcVar1)();
  }
  if (param_2 < *(ulong *)(param_3 + 0x10)) {
    param_3 = param_3 + param_2 * 0x48;
    uVar3 = *(undefined8 *)(param_3 + 0x40);
    uVar5 = *(undefined8 *)(param_3 + 0x58);
    uVar4 = *(undefined8 *)(param_3 + 0x50);
    puVar2[5] = *(undefined8 *)(param_3 + 0x48);
    puVar2[4] = uVar3;
    puVar2[7] = uVar5;
    puVar2[6] = uVar4;
    *(undefined2 *)(puVar2 + 8) = *(undefined2 *)(param_3 + 0x60);
    uVar5 = *(undefined8 *)(param_3 + 0x20);
    uVar4 = *(undefined8 *)(param_3 + 0x38);
    uVar3 = *(undefined8 *)(param_3 + 0x30);
    puVar2[1] = *(undefined8 *)(param_3 + 0x28);
    *puVar2 = uVar5;
    puVar2[3] = uVar4;
    puVar2[2] = uVar3;
    auVar6._8_8_ = puVar2;
    auVar6._0_8_ = FUN_1003342f8;
    return auVar6;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100374534);
  (*pcVar1)();
}


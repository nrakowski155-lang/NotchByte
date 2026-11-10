// rea decompile_all
// name: FUN_1003952e8
// address: 0x1003952e8
// body: available
// range: 0x1003952e8-0x100395357 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003952e8(undefined8 *param_1)

{
  code *pcVar1;
  long lVar2;
  long *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 local_20;
  
  lVar2 = *unaff_x20;
  if (*(long *)(lVar2 + 0x10) != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + 0x38);
    uStack_50 = *(undefined8 *)(lVar2 + 0x30);
    uStack_38 = *(undefined8 *)(lVar2 + 0x48);
    local_40 = *(undefined8 *)(lVar2 + 0x40);
    local_20 = *(undefined1 *)(lVar2 + 0x60);
    uVar4 = *(undefined8 *)(lVar2 + 0x48);
    uVar3 = *(undefined8 *)(lVar2 + 0x40);
    uStack_28 = *(undefined8 *)(lVar2 + 0x58);
    uStack_30 = *(undefined8 *)(lVar2 + 0x50);
    uStack_58 = *(undefined8 *)(lVar2 + 0x28);
    local_60 = *(undefined8 *)(lVar2 + 0x20);
    *(undefined1 *)(param_1 + 8) = local_20;
    param_1[5] = uVar4;
    param_1[4] = uVar3;
    param_1[7] = uStack_28;
    param_1[6] = uStack_30;
    uVar5 = *(undefined8 *)(lVar2 + 0x20);
    uVar4 = *(undefined8 *)(lVar2 + 0x38);
    uVar3 = *(undefined8 *)(lVar2 + 0x30);
    param_1[1] = *(undefined8 *)(lVar2 + 0x28);
    *param_1 = uVar5;
    param_1[3] = uVar4;
    param_1[2] = uVar3;
    FUN_10033aa7c(&local_60,FUN_1003415b4);
    FUN_1003853ac(0,1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100395358);
  (*pcVar1)();
}


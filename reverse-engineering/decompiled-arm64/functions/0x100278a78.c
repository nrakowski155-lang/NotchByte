// rea decompile_all
// name: FUN_100278a78
// address: 0x100278a78
// body: available
// range: 0x100278a78-0x100278aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100278a78(undefined8 *param_1)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long unaff_x20;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uVar1 = *(ulong *)(unaff_x20 + 0x10);
  uVar3 = *(ulong *)(unaff_x20 + 0x18) >> 1;
  if (uVar1 == uVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100278ae8);
    (*pcVar2)();
  }
  if ((long)uVar1 < (long)uVar3) {
    puVar4 = (undefined8 *)(*(long *)(unaff_x20 + 8) + uVar1 * 0x60);
    uStack_68 = puVar4[1];
    local_70 = *puVar4;
    uStack_58 = puVar4[3];
    uStack_60 = puVar4[2];
    uStack_48 = puVar4[5];
    local_50 = puVar4[4];
    uStack_38 = puVar4[7];
    uStack_40 = puVar4[6];
    uStack_28 = puVar4[9];
    local_30 = puVar4[8];
    uStack_18 = puVar4[0xb];
    uStack_20 = puVar4[10];
    *(ulong *)(unaff_x20 + 0x10) = uVar1 + 1;
    param_1[1] = uStack_68;
    *param_1 = local_70;
    param_1[3] = uStack_58;
    param_1[2] = uStack_60;
    param_1[9] = uStack_28;
    param_1[8] = local_30;
    param_1[0xb] = uStack_18;
    param_1[10] = uStack_20;
    param_1[5] = uStack_48;
    param_1[4] = local_50;
    param_1[7] = uStack_38;
    param_1[6] = uStack_40;
    FUN_100279fdc(&local_70);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100278aec);
  (*pcVar2)();
}


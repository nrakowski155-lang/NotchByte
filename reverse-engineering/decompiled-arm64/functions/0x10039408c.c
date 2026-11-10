// rea decompile_all
// name: FUN_10039408c
// address: 0x10039408c
// body: available
// range: 0x10039408c-0x10039412f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039408c(undefined8 *param_1,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  long *unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  
  uVar3 = *(ulong *)(*unaff_x20 + 0x10);
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100394128);
    (*pcVar1)();
  }
  if (-1 < (long)param_2) {
    if (param_2 < uVar3) {
      lVar2 = *unaff_x20 + param_2 * 0x48;
      uStack_68 = *(undefined8 *)(lVar2 + 0x28);
      local_70 = *(undefined8 *)(lVar2 + 0x20);
      uStack_58 = *(undefined8 *)(lVar2 + 0x38);
      local_60 = *(undefined8 *)(lVar2 + 0x30);
      uStack_48 = *(undefined8 *)(lVar2 + 0x48);
      local_50 = *(undefined8 *)(lVar2 + 0x40);
      uStack_38 = *(undefined8 *)(lVar2 + 0x58);
      uStack_40 = *(undefined8 *)(lVar2 + 0x50);
      local_30 = *(undefined1 *)(lVar2 + 0x60);
      uVar4 = *(undefined8 *)(lVar2 + 0x40);
      uVar6 = *(undefined8 *)(lVar2 + 0x58);
      uVar5 = *(undefined8 *)(lVar2 + 0x50);
      param_1[5] = *(undefined8 *)(lVar2 + 0x48);
      param_1[4] = uVar4;
      param_1[7] = uVar6;
      param_1[6] = uVar5;
      *(undefined1 *)(param_1 + 8) = *(undefined1 *)(lVar2 + 0x60);
      uVar6 = *(undefined8 *)(lVar2 + 0x20);
      uVar5 = *(undefined8 *)(lVar2 + 0x38);
      uVar4 = *(undefined8 *)(lVar2 + 0x30);
      param_1[1] = *(undefined8 *)(lVar2 + 0x28);
      *param_1 = uVar6;
      param_1[3] = uVar5;
      param_1[2] = uVar4;
      FUN_10033aa7c(&local_70,FUN_1003415b4);
      FUN_1003853ac(param_2,param_2 + 1);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100394130);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10039412c);
  (*pcVar1)();
}


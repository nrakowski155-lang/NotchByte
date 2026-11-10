// rea decompile_all
// name: FUN_100287e88
// address: 0x100287e88
// body: available
// range: 0x100287e88-0x100287f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100287f5c) */

undefined1  [16] FUN_100287e88(code *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  long unaff_x20;
  undefined1 auVar5 [16];
  
  pcVar1 = param_1;
  FUN_10029f504();
  FUN_10029e788();
  if (pcVar1 == (code *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100287f5c);
    (*pcVar1)();
  }
  uVar2 = *(undefined8 *)(unaff_x20 + 0x10);
  FUN_1002bb9a4(uVar2);
  pcVar3 = pcVar1;
  (*param_1)(pcVar1,uVar2);
  if ((int)pcVar3 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100287f58);
    (*pcVar1)();
  }
  pcVar3 = pcVar1;
  FUN_100290204(pcVar1);
  FUN_10029e7f0(pcVar1);
  uVar4 = param_3;
  FUN_1002906ac(param_2,param_3,pcVar3,uVar2);
  _swift_bridgeObjectRelease(param_3);
  FUN_1000863a4(pcVar3,uVar2);
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = param_2;
  return auVar5;
}


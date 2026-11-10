// rea decompile_all
// name: FUN_100443770
// address: 0x100443770
// body: available
// range: 0x100443770-0x1004437eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100443770(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,code *param_5)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  lVar4 = *param_2;
  lVar2 = param_2[1];
  FUN_1004438b0(lVar4,lVar2);
  _swift_bridgeObjectRelease(lVar2);
  uVar1 = lVar4 + 0x20;
  uVar6 = *(long *)(lVar4 + 0x10) << 1 | 1;
  uVar5 = uVar1;
  (*param_5)(uVar1,0,uVar6);
  if ((uVar5 & 1) != 0) {
    *param_1 = lVar4;
    param_1[1] = uVar1;
    param_1[2] = 0;
    param_1[3] = uVar6;
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1004437ec);
  (*pcVar3)();
}


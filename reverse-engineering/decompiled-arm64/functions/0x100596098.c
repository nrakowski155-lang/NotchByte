// rea decompile_all
// name: FUN_100596098
// address: 0x100596098
// body: available
// range: 0x100596098-0x10059612b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_100596098(ulong param_1,ulong param_2,ulong param_3,ID param_4,long param_5)

{
  code *pcVar1;
  ID IVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  (**(code **)(param_5 + 8))(param_4,param_5);
  IVar2 = _objc_msgSend(param_4,"length");
  uVar3 = IVar2 - (param_3 & 1);
  if (SBORROW8(IVar2,param_3 & 1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100596128);
    (*pcVar1)();
  }
  if (!SBORROW8(IVar2,param_1)) {
    if ((long)param_1 <= (long)uVar3) {
      uVar3 = param_1;
    }
    auVar4._0_8_ = uVar3 & ((long)uVar3 >> 0x3f ^ 0xffffffffffffffffU);
    uVar3 = IVar2 - param_1 & ((long)(IVar2 - param_1) >> 0x3f ^ 0xffffffffffffffffU);
    if ((long)param_2 <= (long)uVar3) {
      uVar3 = param_2;
    }
    auVar4._8_8_ = uVar3;
    return auVar4;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10059612c);
  (*pcVar1)();
}


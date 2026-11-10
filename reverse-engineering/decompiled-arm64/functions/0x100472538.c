// rea decompile_all
// name: FUN_100472538
// address: 0x100472538
// body: available
// range: 0x100472538-0x10047260f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100472538(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined1 param_6,undefined8 param_7)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *in_stack_00000018;
  
  uVar4 = *in_stack_00000018;
  uVar1 = in_stack_00000018[1];
  uVar2 = in_stack_00000018[2];
  uVar5 = in_stack_00000018[3];
  if ((char)in_stack_00000018[4] == '\x01') {
    _swift_bridgeObjectRetain(param_7);
    FUN_10047610c(uVar4,uVar1,(char)uVar2,uVar5,0);
    if ((uVar4 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004725a8);
      (*pcVar3)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_7);
    FUN_10045872c(uVar4,uVar1,(char)uVar2,uVar5,0);
  }
  param_1[1] = param_5;
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 2) = param_6;
  param_1[3] = param_7;
  return ZEXT816(1) << 0x40;
}


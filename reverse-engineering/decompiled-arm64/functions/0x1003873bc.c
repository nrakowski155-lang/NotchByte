// rea decompile_all
// name: FUN_1003873bc
// address: 0x1003873bc
// body: available
// range: 0x1003873bc-0x100387447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003873bc(ulong param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,byte param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0xffff8000;
  if ((param_1 & 1) == 0) {
    uVar3 = 0;
  }
  uVar1 = uVar3 | 0x4000;
  if ((param_2 & 1) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 0x2000;
  if ((param_3 & 1) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = uVar3 | 0x1000;
  if ((param_4 & 1) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = 0x800;
  if ((param_5 & 1) == 0) {
    uVar3 = 0;
  }
  uVar4 = 0x400;
  if ((param_6 & 1) == 0) {
    uVar4 = 0;
  }
  uVar5 = 0x200;
  if ((param_7 & 1) == 0) {
    uVar5 = 0;
  }
  uVar6 = 0x100;
  if ((param_8 & 1) == 0) {
    uVar6 = 0;
  }
  uVar2 = 0x80;
  if ((param_9 & 1) == 0) {
    uVar2 = 0;
  }
  return uVar4 | uVar3 | uVar5 | uVar6 | uVar2 | uVar1;
}


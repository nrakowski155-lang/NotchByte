// rea decompile_all
// name: FUN_10043527c
// address: 0x10043527c
// body: available
// range: 0x10043527c-0x1004353c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043527c(undefined8 param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined8 uVar1;
  code *pcVar2;
  long unaff_x21;
  long local_b0;
  byte local_a8;
  long local_70;
  
  uVar1 = *param_2;
  FUN_10042f644(&local_b0);
  if (local_70 == 0) {
    _swift_unknownObjectRetain(uVar1);
    _swift_unknownObjectRelease(uVar1);
  }
  else {
    if ((local_b0 == param_3) && ((uint)local_a8 == ((uint)param_4 & 0xff))) {
      _swift_unknownObjectRetain(uVar1);
      FUN_1004515ac(param_1,param_2,param_3,param_4,param_5,param_6);
      _swift_unknownObjectRelease(uVar1);
      FUN_100266ef4(&local_b0);
      if (unaff_x21 != 0) {
        return;
      }
      pcVar2 = *(code **)(*(long *)(param_5 + -8) + 0x38);
      uVar1 = 0;
      goto LAB_100435398;
    }
    _swift_unknownObjectRetain(uVar1);
    _swift_unknownObjectRelease(uVar1);
    FUN_100266ef4(&local_b0);
  }
  pcVar2 = *(code **)(*(long *)(param_5 + -8) + 0x38);
  uVar1 = 1;
LAB_100435398:
  (*pcVar2)(param_1,uVar1,1,param_5);
  return;
}


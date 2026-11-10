// rea decompile_all
// name: FUN_1000d9f64
// address: 0x1000d9f64
// body: available
// range: 0x1000d9f64-0x1000da09f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000da09c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d9f64(void)

{
  ulong uVar1;
  ulong uVar2;
  char local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  char local_58 [16];
  undefined4 local_48;
  int local_44;
  char local_40 [16];
  undefined4 local_30;
  uint local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_30 = 4;
  local_2c = 0;
  builtin_strncpy(local_40,"tuOdbolg",9);
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  uVar1 = 1;
  _AudioObjectGetPropertyData(1,local_40,0,0,&local_30,&local_2c);
  if ((int)uVar1 == 0) {
    local_48 = 4;
    local_44 = 0;
    builtin_strncpy(local_58,"etumptuo",9);
    local_58[9] = '\0';
    local_58[10] = '\0';
    local_58[0xb] = '\0';
    uVar1 = (ulong)local_2c;
    uVar2 = uVar1;
    _AudioObjectGetPropertyData(uVar1,local_58,0,0,&local_48,&local_44);
    if (((int)uVar2 == 0) && (local_44 == 1)) goto LAB_1000da070;
    local_60 = 4;
    local_5c = 0;
    builtin_strncpy(local_70,"cvmvptuo",9);
    local_70[9] = '\0';
    local_70[10] = '\0';
    local_70[0xb] = '\0';
    _AudioObjectGetPropertyData(uVar1,local_70,0,0,&local_60,&local_5c);
    if ((int)uVar1 == 0) goto LAB_1000da070;
  }
  FUN_1000da0a0();
  _swift_allocError(&DAT_10070cfa8,uVar1,0,0);
  _swift_willThrow();
LAB_1000da070:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


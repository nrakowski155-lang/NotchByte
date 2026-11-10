// rea decompile_all
// name: thunk_FUN_100383b30
// address: 0x100383b2c
// body: available
// range: 0x100383b2c-0x100383b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100383b30(long param_1,undefined *param_2,undefined8 param_3,undefined8 param_4)

{
  Hasher HVar1;
  Hasher HVar2;
  undefined1 auStack_88 [72];
  
  HVar2.unknown = param_2;
  Swift::Hasher::init(0);
  if (param_1 < 4) {
    if (param_1 < 2) {
      if (param_1 == 0) {
        HVar1.unknown = (undefined *)0x0;
      }
      else {
        if (param_1 != 1) {
LAB_100383c38:
          Swift::Hasher::_combine(8,HVar2);
          HVar1.unknown = auStack_88;
          FUN_10034dfbc(HVar1.unknown,param_1,param_2,param_3,param_4);
          goto LAB_100383c18;
        }
        HVar1.unknown = (undefined *)0x1;
      }
    }
    else if (param_1 == 2) {
      HVar1.unknown = (undefined *)0x2;
    }
    else {
      if (param_1 != 3) goto LAB_100383c38;
      HVar1.unknown = (undefined *)0x3;
    }
  }
  else if (param_1 < 6) {
    if (param_1 == 4) {
      HVar1.unknown = (undefined *)0x4;
    }
    else {
      if (param_1 != 5) goto LAB_100383c38;
      HVar1.unknown = (undefined *)0x5;
    }
  }
  else if (param_1 == 6) {
    HVar1.unknown = (undefined *)0x6;
  }
  else {
    if (param_1 != 7) goto LAB_100383c38;
    HVar1.unknown = (undefined *)0x7;
  }
  Swift::Hasher::_combine((__uint64)HVar1.unknown,HVar2);
LAB_100383c18:
  Swift::Hasher::_finalize(HVar1);
  return;
}


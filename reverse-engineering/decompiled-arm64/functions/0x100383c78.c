// rea decompile_all
// name: thunk_FUN_100383c7c
// address: 0x100383c78
// body: available
// range: 0x100383c78-0x100383c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100383c7c(__int64 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  Hasher HVar5;
  long *unaff_x20;
  undefined1 auStack_88 [72];
  
  lVar1 = *unaff_x20;
  lVar3 = unaff_x20[1];
  lVar2 = unaff_x20[2];
  lVar4 = unaff_x20[3];
  Swift::Hasher::init(param_1);
  if (lVar1 < 4) {
    if (lVar1 < 2) {
      if (lVar1 == 0) {
        HVar5.unknown = (undefined *)0x0;
      }
      else {
        if (lVar1 != 1) {
LAB_100383d78:
          Swift::Hasher::_combine(8,param_2);
          HVar5.unknown = auStack_88;
          FUN_10034dfbc(HVar5.unknown,lVar1,lVar3,lVar2,lVar4);
          goto LAB_100383d58;
        }
        HVar5.unknown = (undefined *)0x1;
      }
    }
    else if (lVar1 == 2) {
      HVar5.unknown = (undefined *)0x2;
    }
    else {
      if (lVar1 != 3) goto LAB_100383d78;
      HVar5.unknown = (undefined *)0x3;
    }
  }
  else if (lVar1 < 6) {
    if (lVar1 == 4) {
      HVar5.unknown = (undefined *)0x4;
    }
    else {
      if (lVar1 != 5) goto LAB_100383d78;
      HVar5.unknown = (undefined *)0x5;
    }
  }
  else if (lVar1 == 6) {
    HVar5.unknown = (undefined *)0x6;
  }
  else {
    if (lVar1 != 7) goto LAB_100383d78;
    HVar5.unknown = (undefined *)0x7;
  }
  Swift::Hasher::_combine((__uint64)HVar5.unknown,param_2);
LAB_100383d58:
  Swift::Hasher::_finalize(HVar5);
  return;
}


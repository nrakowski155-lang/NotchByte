// rea decompile_all
// name: FUN_100416b68
// address: 0x100416b68
// body: available
// range: 0x100416b68-0x100416cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100416bdc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100416b68(long param_1,undefined8 param_2)

{
  code *pcVar1;
  __int64 _Var2;
  undefined8 uVar3;
  _ArrayBuffer<undefined> _Var4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined *local_58;
  long lStack_50;
  undefined1 auStack_48 [8];
  
  lVar7 = *(long *)(param_1 + 8);
  FUN_10037f808(param_2);
  FUN_10037f808(param_2);
  _Var2 = Swift::_minimumMergeRunLength(lVar7);
  if (_Var2 < lVar7) {
    if (lVar7 < -1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100416cbc);
      (*pcVar1)();
    }
    _Var4.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < lVar7) {
      uVar3 = 0;
      FUN_100344010(0);
      _Var4 = Swift::Array<undefined>::_allocateBufferUninitialized(uVar3,uVar3);
      *(long *)(_Var4.unknown + 0x10) = lVar7 / 2;
    }
    lVar5 = 0;
    FUN_100344010();
    uVar6 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
    local_58 = _Var4.unknown + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff));
    lStack_50 = lVar7 / 2;
    FUN_10037f808(param_2);
    FUN_1004148c0(&local_58,auStack_48,param_1,_Var2,param_2);
    FUN_10037f84c(param_2);
    *(undefined8 *)(_Var4.unknown + 0x10) = 0;
    _swift_bridgeObjectRelease(_Var4.unknown);
  }
  else {
    if (lVar7 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100416cc0);
      (*pcVar1)();
    }
    if (lVar7 != 0) {
      FUN_10037f808(param_2);
      FUN_100416610(0,lVar7,1,param_1,param_2);
      FUN_10037f84c(param_2);
    }
  }
  FUN_10037f84c(param_2);
  FUN_10037f84c(param_2);
  return;
}


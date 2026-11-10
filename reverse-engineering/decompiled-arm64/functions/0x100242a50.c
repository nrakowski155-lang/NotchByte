// rea decompile_all
// name: FUN_100242a50
// address: 0x100242a50
// body: available
// range: 0x100242a50-0x100242b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100242a50(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  UnsafeMutableBufferPointer<undefined> to;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  
  lVar3 = param_1;
  FUN_10024304c(param_1,param_2,FUN_10026c9dc,0);
  if (lVar3 == 0) {
    uVar1 = (uint)(param_2 >> 0x20);
    uVar4 = uVar1 >> 0x1e;
    if (uVar1 >> 0x1e < 2) {
      if (uVar4 == 0) {
        puVar6 = (undefined *)(param_2 >> 0x30 & 0xff);
      }
      else {
        iVar5 = (int)((ulong)param_1 >> 0x20);
        if (SBORROW4(iVar5,(int)param_1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100242b44);
          (*pcVar2)();
        }
        puVar6 = (undefined *)(long)(iVar5 - (int)param_1);
      }
    }
    else if (uVar4 == 2) {
      puVar6 = (undefined *)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10));
      if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100242ab8);
        (*pcVar2)();
      }
    }
    else {
      puVar6 = (undefined *)0x0;
    }
    to.unknown = puVar6;
    _swift_slowAlloc(puVar6,0xffffffffffffffff);
    FUN_100243bec();
    (extension_Foundation)::Foundation::DataProtocol::_copyBytes(to);
    thunk_FUN_10026ca0c(to.unknown,puVar6);
    _swift_slowDealloc(to.unknown,0xffffffffffffffff,0xffffffffffffffff);
  }
  return;
}


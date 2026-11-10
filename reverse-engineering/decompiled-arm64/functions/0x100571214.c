// rea decompile_all
// name: FUN_100571214
// address: 0x100571214
// body: available
// range: 0x100571214-0x100571313 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100571214(double param_1,double *param_2,undefined8 param_3,Hasher param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long *unaff_x20;
  long lVar5;
  double dVar6;
  
  lVar5 = *unaff_x20;
  dVar6 = 0.0;
  if (param_1 != 0.0) {
    dVar6 = param_1;
  }
  uVar1 = Swift::Hasher::_hash(*(__int64 *)(lVar5 + 0x28),(__uint64)dVar6,param_4);
  uVar4 = -1L << ((ulong)*(byte *)(lVar5 + 0x20) & 0x3f);
  uVar1 = uVar1 & (uVar4 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar5 + 0x38 + (uVar1 >> 3 & 0xffffffffffffff8)) >> (uVar1 & 0x3f) & 1) == 0) {
LAB_1005712c4:
    lVar5 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native(lVar5);
    lVar3 = *unaff_x20;
    FUN_100571314(param_1,uVar1,lVar5);
    *unaff_x20 = lVar3;
    uVar2 = 1;
  }
  else {
    dVar6 = *(double *)(*(long *)(lVar5 + 0x30) + uVar1 * 8);
    if (dVar6 != param_1) {
      do {
        uVar1 = uVar1 + 1 & ~uVar4;
        if ((*(ulong *)(lVar5 + 0x38 + (uVar1 >> 3 & 0xffffffffffffff8)) >> (uVar1 & 0x3f) & 1) == 0
           ) goto LAB_1005712c4;
        dVar6 = *(double *)(*(long *)(lVar5 + 0x30) + uVar1 * 8);
      } while (dVar6 != param_1);
    }
    uVar2 = 0;
    param_1 = dVar6;
  }
  *param_2 = param_1;
  return uVar2;
}


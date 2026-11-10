// rea decompile_all
// name: FUN_100571314
// address: 0x100571314
// body: available
// range: 0x100571314-0x100571447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100571314(double param_1,ulong param_2,ulong param_3,Hasher param_4)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *unaff_x20;
  double dVar6;
  
  uVar4 = *(ulong *)(*unaff_x20 + 0x10);
  uVar1 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar1 <= uVar4) || ((param_3 & 1) == 0)) {
    if ((param_3 & 1) == 0) {
      if (uVar4 < uVar1) {
        FUN_100571448();
        goto LAB_1005713fc;
      }
      FUN_1005715d4(uVar4 + 1);
    }
    else {
      FUN_100571844(uVar4 + 1);
    }
    lVar5 = *unaff_x20;
    dVar6 = 0.0;
    if (param_1 != 0.0) {
      dVar6 = param_1;
    }
    param_2 = Swift::Hasher::_hash(*(__int64 *)(lVar5 + 0x28),(__uint64)dVar6,param_4);
    uVar4 = -1L << ((ulong)*(byte *)(lVar5 + 0x20) & 0x3f);
    param_2 = param_2 & (uVar4 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar5 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
       ) {
      if (*(double *)(*(long *)(lVar5 + 0x30) + param_2 * 8) != param_1) {
        do {
          param_2 = param_2 + 1 & ~uVar4;
          if ((*(ulong *)(lVar5 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1
              ) == 0) goto LAB_1005713fc;
        } while (*(double *)(*(long *)(lVar5 + 0x30) + param_2 * 8) != param_1);
      }
      Swift::_ELEMENT_TYPE_OF_SET_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1005713fc);
      (*pcVar2)();
    }
  }
LAB_1005713fc:
  lVar3 = *unaff_x20;
  lVar5 = lVar3 + (param_2 >> 6) * 8;
  *(ulong *)(lVar5 + 0x38) = *(ulong *)(lVar5 + 0x38) | 1L << (param_2 & 0x3f);
  *(double *)(*(long *)(lVar3 + 0x30) + param_2 * 8) = param_1;
  if (!SCARRY8(*(long *)(lVar3 + 0x10),1)) {
    *(long *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100571448);
  (*pcVar2)();
}


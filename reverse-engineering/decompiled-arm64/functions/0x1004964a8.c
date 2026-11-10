// rea decompile_all
// name: FUN_1004964a8
// address: 0x1004964a8
// body: available
// range: 0x1004964a8-0x10049663b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004964a8(Bucket param_1)

{
  _HashTable _Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  Bucket BVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *unaff_x20;
  undefined *puVar9;
  ulong uVar10;
  
  lVar8 = *unaff_x20;
  _Var1.unknown = (undefined *)(lVar8 + 0x38);
  uVar7 = -1L << ((ulong)*(byte *)(lVar8 + 0x20) & 0x3f);
  puVar9 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar7 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar9 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar9 & 0x3f) & 1) == 0) {
    uVar7 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar7) =
         *(ulong *)(_Var1.unknown + uVar7) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  }
  else {
    uVar7 = ~uVar7;
    _swift_retain(lVar8);
    BVar5 = Swift::_HashTable::previousHole(param_1,_Var1);
    uVar10 = (ulong)(BVar5.unknown + 1) & uVar7;
    do {
      uVar6 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(lVar8 + 0x28));
      uVar6 = uVar6 & uVar7;
      if ((long)param_1.unknown < (long)uVar10) {
        if (uVar10 <= uVar6 || (long)uVar6 <= (long)param_1.unknown) {
LAB_100496594:
          puVar2 = (undefined8 *)(*(long *)(lVar8 + 0x30) + (long)param_1.unknown * 8);
          puVar3 = (undefined8 *)(*(long *)(lVar8 + 0x30) + (long)puVar9 * 8);
          if ((param_1.unknown != puVar9) || (param_1.unknown = puVar9, puVar3 + 1 <= puVar2)) {
            *puVar2 = *puVar3;
            param_1.unknown = puVar9;
          }
        }
      }
      else if (uVar10 <= uVar6 && (long)uVar6 <= (long)param_1.unknown) goto LAB_100496594;
      puVar9 = (undefined *)((ulong)(puVar9 + 1) & uVar7);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar9 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar9 & 0x3f) & 1) != 0);
    uVar7 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar7) =
         *(ulong *)(_Var1.unknown + uVar7) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
    _swift_release(lVar8);
  }
  if (!SBORROW8(*(long *)(lVar8 + 0x10),1)) {
    *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + -1;
    *(int *)(lVar8 + 0x24) = *(int *)(lVar8 + 0x24) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10049663c);
  (*pcVar4)();
}


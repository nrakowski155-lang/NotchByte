// rea decompile_all
// name: FUN_100173ca8
// address: 0x100173ca8
// body: available
// range: 0x100173ca8-0x100173f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100173ca8(Bucket param_1,long param_2)

{
  _HashTable _Var1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  Date DVar6;
  Bucket BVar7;
  ulong uVar8;
  long extraout_x8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined *puVar12;
  long lVar13;
  __int64 seed;
  undefined1 auStack_80 [8];
  code *local_78;
  ulong local_70;
  long local_68;
  
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar13 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  _Var1.unknown = (undefined *)(param_2 + 0x40);
  uVar9 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  puVar12 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar9 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar12 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar12 & 0x3f) & 1) != 0) {
    uVar9 = ~uVar9;
    BVar7 = Swift::_HashTable::previousHole(param_1,_Var1);
    local_70 = (ulong)(BVar7.unknown + 1) & uVar9;
    lVar11 = *(long *)(lVar13 + 0x48);
    local_78 = *(code **)(lVar13 + 0x10);
    local_68 = lVar13;
    do {
      lVar13 = lVar11 * (long)puVar12;
      (*local_78)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                  *(long *)(param_2 + 0x30) + lVar13,DVar6.unknown);
      seed = *(__int64 *)(param_2 + 0x28);
      FUN_1001744bc(&DAT_10075e830,PTR_Foundation__Foundation__Date_>Swift__Hashable_1006fd890);
      uVar8 = Swift::Hashable::_rawHashValue(seed);
      (**(code **)(local_68 + 8))
                (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar6.unknown);
      uVar8 = uVar8 & uVar9;
      if ((long)param_1.unknown < (long)local_70) {
        if (local_70 <= uVar8 || (long)uVar8 <= (long)param_1.unknown) {
LAB_100173e1c:
          lVar10 = lVar11 * (long)param_1.unknown;
          uVar8 = *(long *)(param_2 + 0x30) + lVar10;
          lVar2 = *(long *)(param_2 + 0x30) + lVar13;
          if ((lVar10 < lVar13) || ((ulong)(lVar2 + lVar11) <= uVar8)) {
            _swift_arrayInitWithTakeFrontToBack(uVar8,lVar2,1,DVar6.unknown);
          }
          else if (lVar10 - lVar13 != 0) {
            _swift_arrayInitWithTakeBackToFront(uVar8,lVar2,1,DVar6.unknown);
          }
          puVar3 = (undefined8 *)(*(long *)(param_2 + 0x38) + (long)param_1.unknown * 8);
          puVar4 = (undefined8 *)(*(long *)(param_2 + 0x38) + (long)puVar12 * 8);
          if ((param_1.unknown != puVar12) || (param_1.unknown = puVar12, puVar4 + 1 <= puVar3)) {
            *puVar3 = *puVar4;
            param_1.unknown = puVar12;
          }
        }
      }
      else if (local_70 <= uVar8 && (long)uVar8 <= (long)param_1.unknown) goto LAB_100173e1c;
      puVar12 = (undefined *)((ulong)(puVar12 + 1) & uVar9);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar12 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar12 & 0x3f) & 1) != 0);
  }
  uVar9 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(_Var1.unknown + uVar9) =
       *(ulong *)(_Var1.unknown + uVar9) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  if (!SBORROW8(*(long *)(param_2 + 0x10),1)) {
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
    *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x100173f04);
  (*pcVar5)();
}


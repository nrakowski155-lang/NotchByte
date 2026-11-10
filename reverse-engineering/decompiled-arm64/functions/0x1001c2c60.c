// rea decompile_all
// name: FUN_1001c2c60
// address: 0x1001c2c60
// body: available
// range: 0x1001c2c60-0x1001c2e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001c2cdc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001c2c60(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  __int64 _Var3;
  _NativeSet<undefined> _native;
  UnsafeMutablePointer<undefined> UVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 local_80;
  code *local_78;
  long local_70;
  undefined *local_68;
  
  lVar6 = *(long *)(param_2 + -8);
  uVar5 = *(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar7 = auStack_90 + -uVar5;
  lVar8 = (long)puVar7 - uVar5;
  _Var3 = Swift::Array<undefined>::get_count();
  _native = Swift::_NativeSet::init(_Var3);
  _Var3 = Swift::Array<undefined>::get_endIndex(_native.unknown,param_2);
  if (_Var3 != 0) {
    local_68 = _native.unknown + 0x38;
    lVar10 = 0;
    local_88 = lVar8 - uVar5;
    local_80 = param_1;
    do {
      lVar1 = local_88;
      Swift::Array<undefined>::get_subscript(local_88,lVar10,param_1,param_2);
      if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x1001c2e80);
        (*pcVar9)();
      }
      local_78 = *(code **)(lVar6 + 0x20);
      local_70 = lVar10 + 1;
      (*local_78)(lVar8,lVar1,param_2);
      UVar4.unknown =
           (undefined *)Swift::Hashable::_rawHashValue(*(__int64 *)(_native.unknown + 0x28));
      uVar5 = -1L << ((ulong)(byte)_native.unknown[0x20] & 0x3f);
      uVar11 = (ulong)UVar4.unknown & (uVar5 ^ 0xffffffffffffffff);
      if ((*(ulong *)(local_68 + (uVar11 >> 3 & 0xffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0) {
        do {
          UVar4 = Swift::_NativeSet::get__elements(_native.unknown);
          (**(code **)(lVar6 + 0x10))
                    (puVar7,UVar4.unknown + *(long *)(lVar6 + 0x48) * uVar11,param_2);
          bVar2 = Swift::Equatable::___infix(puVar7,lVar8,param_2,*(undefined8 *)(param_3 + 8));
          pcVar9 = *(code **)(lVar6 + 8);
          (*pcVar9)(puVar7,param_2);
          if (bVar2) {
            (*pcVar9)(lVar8,param_2);
            goto LAB_1001c2d24;
          }
          uVar11 = uVar11 + 1 & ~uVar5;
        } while ((*(ulong *)(local_68 + (uVar11 >> 3 & 0xffffffffffffff8)) >> (uVar11 & 0x3f) & 1)
                 != 0);
      }
      (*local_78)(puVar7,lVar8,param_2);
      Swift::_NativeSet::_unsafeInsertNew(puVar7,uVar11,_native.unknown,param_2,param_3);
LAB_1001c2d24:
      param_1 = local_80;
      _Var3 = Swift::Array<undefined>::get_endIndex(UVar4.unknown,param_2);
      lVar10 = local_70;
    } while (local_70 != _Var3);
  }
  _swift_bridgeObjectRelease(param_1);
  Swift::Set::init(_native);
  return;
}


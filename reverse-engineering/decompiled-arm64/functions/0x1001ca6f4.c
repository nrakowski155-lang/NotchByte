// rea decompile_all
// name: thunk_FUN_1001ca6f8
// address: 0x1001ca6f4
// body: available
// range: 0x1001ca6f4-0x1001ca6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001ca6f8(uint *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar12 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x28),*(undefined8 *)(param_4 + 0x18),puVar5,puVar4);
  uVar7 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  if (uVar7 <= uVar12) {
    uVar7 = uVar12;
  }
  sVar1 = uVar7 + 1;
  uVar9 = (uint)sVar1;
  if (param_3 < 0xff) {
    uVar11 = 0;
  }
  else if (uVar9 < 4) {
    uVar2 = ((param_3 + ~(-1 << (ulong)(uVar9 << 3 & 0x1f))) - 0xfe >> (ulong)(uVar9 << 3 & 0x1f)) +
            1;
    if (uVar2 >> 0x10 == 0) {
      uVar8 = 1;
      if (0xff < uVar2) {
        uVar8 = 2;
      }
      uVar11 = 0;
      if (1 < uVar2) {
        uVar11 = uVar8;
      }
    }
    else {
      uVar11 = 4;
    }
  }
  else {
    uVar11 = 1;
  }
  if (param_2 < 0xff) {
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar11 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (param_2 != 0) {
      *(char *)((long)param_1 + uVar7) = -(char)param_2;
    }
  }
  else {
    param_2 = param_2 - 0xff;
    if (uVar9 < 4) {
      iVar10 = (param_2 >> (ulong)(uVar9 << 3 & 0x1f)) + 1;
      if (uVar9 != 0) {
        uVar2 = param_2 & (-1 << (ulong)(uVar9 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar3 = (undefined2)uVar2;
        if (uVar9 == 3) {
          *(undefined2 *)param_1 = uVar3;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar9 == 2) {
          *(undefined2 *)param_1 = uVar3;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = param_2;
      iVar10 = 1;
    }
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar10;
      }
    }
    else if (uVar11 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar10;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar10;
    }
  }
  return;
}


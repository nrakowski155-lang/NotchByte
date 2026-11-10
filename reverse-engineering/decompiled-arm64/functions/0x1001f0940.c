// rea decompile_all
// name: FUN_1001f0940
// address: 0x1001f0940
// body: available
// range: 0x1001f0940-0x1001f0abb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f0ab8 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1001f0940(void *param_1,void *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  uint uVar6;
  long lVar7;
  code *pcVar8;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar7 = *(long *)(lVar2 + -8);
  pcVar8 = *(code **)(lVar7 + 0x30);
  pvVar4 = param_1;
  (*pcVar8)(param_1,2,lVar2);
  pvVar3 = param_2;
  (*pcVar8)(param_2,2,lVar2);
  if ((int)pvVar4 == 0) {
    if ((int)pvVar3 == 0) {
      (**(code **)(lVar7 + 0x18))(param_1,param_2,lVar2);
      return param_1;
    }
    (**(code **)(lVar7 + 8))(param_1,lVar2);
    uVar6 = *(uint *)(lVar7 + 0x54);
    sVar5 = *(size_t *)(lVar7 + 0x40);
    if (1 < uVar6) goto LAB_1001f0aa0;
    if ((uint)sVar5 < 4) goto LAB_1001f09fc;
LAB_1001f09c8:
    lVar2 = 1;
  }
  else {
    if ((int)pvVar3 == 0) {
      (**(code **)(lVar7 + 0x10))(param_1,param_2,lVar2);
      (**(code **)(lVar7 + 0x38))(param_1,0,2,lVar2);
      return param_1;
    }
    uVar6 = *(uint *)(lVar7 + 0x54);
    sVar5 = *(size_t *)(lVar7 + 0x40);
    if (1 < uVar6) goto LAB_1001f0aa0;
    if (3 < (uint)sVar5) goto LAB_1001f09c8;
LAB_1001f09fc:
    uVar1 = (int)sVar5 << 3;
    uVar6 = (~(-1 << (ulong)(uVar1 & 0x1f)) - uVar6) + 2 >> (ulong)(uVar1 & 0x1f);
    if (uVar6 < 0xffff) {
      lVar7 = 1;
      if (0xfe < uVar6) {
        lVar7 = 2;
      }
      lVar2 = 0;
      if (uVar6 != 0) {
        lVar2 = lVar7;
      }
    }
    else {
      lVar2 = 4;
    }
  }
  sVar5 = lVar2 + sVar5;
LAB_1001f0aa0:
  pvVar4 = _memcpy(param_1,param_2,sVar5);
  return pvVar4;
}

